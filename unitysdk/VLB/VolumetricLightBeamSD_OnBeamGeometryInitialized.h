#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define VLB_VOLUMETRICLIGHTBEAMSD_ONBEAMGEOMETRYINITIALIZED_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x153694F0)
#define VLB_VOLUMETRICLIGHTBEAMSD_ONBEAMGEOMETRYINITIALIZED_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15369520)
#define VLB_VOLUMETRICLIGHTBEAMSD_ONBEAMGEOMETRYINITIALIZED_INVOKE_OFFSET UNITYSDK_OFFSET(0x153694E0)
#define VLB_VOLUMETRICLIGHTBEAMSD_ONBEAMGEOMETRYINITIALIZED__CTOR_OFFSET UNITYSDK_OFFSET(0x15369480)

namespace VLB
{
	inline static constexpr unsigned int VolumetricLightBeamSD_OnBeamGeometryInitialized_TypeDefinitionIndex = 59093;

	class VolumetricLightBeamSD_OnBeamGeometryInitialized : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_ONBEAMGEOMETRYINITIALIZED__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_ONBEAMGEOMETRYINITIALIZED_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_ONBEAMGEOMETRYINITIALIZED_BEGININVOKE_OFFSET))(this, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_ONBEAMGEOMETRYINITIALIZED_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
