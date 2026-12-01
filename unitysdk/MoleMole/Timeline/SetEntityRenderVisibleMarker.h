#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Timeline/Marker.h"
#include "unitysdk/UnityEngine/Timeline/NotificationFlags.h"
#include "unitysdk/CJBKOJNODGO.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Timeline { class INapNotifyData; }

#define MOLEMOLE_TIMELINE_SETENTITYRENDERVISIBLEMARKER_AJGNMODCNIL_OFFSET UNITYSDK_OFFSET(0x1DDD8390)
#define MOLEMOLE_TIMELINE_SETENTITYRENDERVISIBLEMARKER_AOHGOOADMNO_OFFSET UNITYSDK_OFFSET(0x1DDD8260)
#define MOLEMOLE_TIMELINE_SETENTITYRENDERVISIBLEMARKER_BIFPKEGGMLF_OFFSET UNITYSDK_OFFSET(0x1DDD8090)
#define MOLEMOLE_TIMELINE_SETENTITYRENDERVISIBLEMARKER_GETDATA_OFFSET UNITYSDK_OFFSET(0x1DDD8340)
#define MOLEMOLE_TIMELINE_SETENTITYRENDERVISIBLEMARKER_GET_FLAGS_OFFSET UNITYSDK_OFFSET(0x1DDD8380)
#define MOLEMOLE_TIMELINE_SETENTITYRENDERVISIBLEMARKER_LCAIIHNIGDO_OFFSET UNITYSDK_OFFSET(0x1DDD8210)
#define MOLEMOLE_TIMELINE_SETENTITYRENDERVISIBLEMARKER_NOTIFY_OFFSET UNITYSDK_OFFSET(0x1DDD82F0)
#define MOLEMOLE_TIMELINE_SETENTITYRENDERVISIBLEMARKER__CTOR_OFFSET UNITYSDK_OFFSET(0x1DDD83E0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int SetEntityRenderVisibleMarker_TypeDefinitionIndex = 40552;

	class SetEntityRenderVisibleMarker : public ::UnityEngine::Timeline::Marker
	{
	public:
		::System::Boolean IsVisible; // 0x28
		::System::Boolean IncludeAllEntities; // 0x29
		::System::Boolean IncludeAllLocalAvatar; // 0x2A
		::System::Boolean IncludeAllServerEntities; // 0x2B
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Int32>* ServerEntityTags; // 0x30
		::System::Collections::Generic::HashSet_1<::MoleMole::EntityHandle>* _candidateEntityList; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SETENTITYRENDERVISIBLEMARKER__CTOR_OFFSET))(this);
		}

		::System::Void BIFPKEGGMLF(::CJBKOJNODGO JFOCNGJBBPF)
		{
			return ((::System::Void(*)(::PVOID, ::CJBKOJNODGO))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SETENTITYRENDERVISIBLEMARKER_BIFPKEGGMLF_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::Void AOHGOOADMNO(::CJBKOJNODGO JFOCNGJBBPF, ::System::Boolean KKMCFICFIGL)
		{
			return ((::System::Void(*)(::PVOID, ::CJBKOJNODGO, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SETENTITYRENDERVISIBLEMARKER_AOHGOOADMNO_OFFSET))(this, JFOCNGJBBPF, KKMCFICFIGL);
		}

		::System::Void Notify()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SETENTITYRENDERVISIBLEMARKER_NOTIFY_OFFSET))(this);
		}

		::UnityEngine::Timeline::INapNotifyData* GetData()
		{
			return ((::UnityEngine::Timeline::INapNotifyData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SETENTITYRENDERVISIBLEMARKER_GETDATA_OFFSET))(this);
		}

		::UnityEngine::Timeline::NotificationFlags get_flags()
		{
			return ((::UnityEngine::Timeline::NotificationFlags(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SETENTITYRENDERVISIBLEMARKER_GET_FLAGS_OFFSET))(this);
		}

		::System::Boolean AJGNMODCNIL(::System::String* DBHDALOJHBH)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SETENTITYRENDERVISIBLEMARKER_AJGNMODCNIL_OFFSET))(this, DBHDALOJHBH);
		}

		::System::Void LCAIIHNIGDO(::System::Boolean BBBBADHKIJJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SETENTITYRENDERVISIBLEMARKER_LCAIIHNIGDO_OFFSET))(this, BBBBADHKIJJ);
		}
	};
}
