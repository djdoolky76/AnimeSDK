#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/AntialiasingMode.h"
#include "unitysdk/UnityEngine/Timeline/Marker.h"
#include "unitysdk/UnityEngine/Timeline/NotificationFlags.h"
#include "unitysdk/CJBKOJNODGO.h"

namespace System { class String; }
namespace UnityEngine::Timeline { class INapNotifyData; }

#define MOLEMOLE_TIMELINE_CAMERASMAACHANGEMARKER_AJGNMODCNIL_OFFSET UNITYSDK_OFFSET(0x1D2CCAF0)
#define MOLEMOLE_TIMELINE_CAMERASMAACHANGEMARKER_AOHGOOADMNO_OFFSET UNITYSDK_OFFSET(0x1D2CC780)
#define MOLEMOLE_TIMELINE_CAMERASMAACHANGEMARKER_BIFPKEGGMLF_OFFSET UNITYSDK_OFFSET(0x1D2CC290)
#define MOLEMOLE_TIMELINE_CAMERASMAACHANGEMARKER_FFMKINKEAHD_OFFSET UNITYSDK_OFFSET(0x1D2CC3A0)
#define MOLEMOLE_TIMELINE_CAMERASMAACHANGEMARKER_GETDATA_OFFSET UNITYSDK_OFFSET(0x1D2CCAA0)
#define MOLEMOLE_TIMELINE_CAMERASMAACHANGEMARKER_GET_FLAGS_OFFSET UNITYSDK_OFFSET(0x1D2CCAE0)
#define MOLEMOLE_TIMELINE_CAMERASMAACHANGEMARKER_NOTIFY_OFFSET UNITYSDK_OFFSET(0x1D2CCA50)
#define MOLEMOLE_TIMELINE_CAMERASMAACHANGEMARKER__CTOR_OFFSET UNITYSDK_OFFSET(0x1D2CCB40)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int CameraSMAAChangeMarker_TypeDefinitionIndex = 59421;

	class CameraSMAAChangeMarker : public ::UnityEngine::Timeline::Marker
	{
	public:
		::System::Boolean IsOpen; // 0x28
		::System::Byte _padding0[0x3];
		::UnityEngine::NAPRenderPipeline0::AntialiasingMode prevAAMode; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CAMERASMAACHANGEMARKER__CTOR_OFFSET))(this);
		}

		::System::Void BIFPKEGGMLF(::CJBKOJNODGO JFOCNGJBBPF)
		{
			return ((::System::Void(*)(::PVOID, ::CJBKOJNODGO))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CAMERASMAACHANGEMARKER_BIFPKEGGMLF_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::Void AOHGOOADMNO(::CJBKOJNODGO JFOCNGJBBPF, ::System::Boolean KKMCFICFIGL)
		{
			return ((::System::Void(*)(::PVOID, ::CJBKOJNODGO, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CAMERASMAACHANGEMARKER_AOHGOOADMNO_OFFSET))(this, JFOCNGJBBPF, KKMCFICFIGL);
		}

		::System::Void Notify()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CAMERASMAACHANGEMARKER_NOTIFY_OFFSET))(this);
		}

		::UnityEngine::Timeline::INapNotifyData* GetData()
		{
			return ((::UnityEngine::Timeline::INapNotifyData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CAMERASMAACHANGEMARKER_GETDATA_OFFSET))(this);
		}

		::UnityEngine::Timeline::NotificationFlags get_flags()
		{
			return ((::UnityEngine::Timeline::NotificationFlags(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CAMERASMAACHANGEMARKER_GET_FLAGS_OFFSET))(this);
		}

		::System::Boolean AJGNMODCNIL(::System::String* DBHDALOJHBH)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CAMERASMAACHANGEMARKER_AJGNMODCNIL_OFFSET))(this, DBHDALOJHBH);
		}

		::System::Void FFMKINKEAHD(::System::Boolean DCJHHELNDHC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CAMERASMAACHANGEMARKER_FFMKINKEAHD_OFFSET))(this, DCJHHELNDHC);
		}
	};
}
