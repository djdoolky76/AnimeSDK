#pragma once
#include "unitysdk/unitysdk.h"

class BFHAMNLGDBP;
class GpuBoidManager;
class LeavesSystem;
class MonoRenderEntity;
class SixWayLightingCloudProxy;
class VolumetricCloudLayoutHelper;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering::Universal { class DeferredReflectionProbe; }
namespace UnityEngine::Rendering::Universal { class UniversalAdditionalCameraData; }
namespace UnityEngine::Rendering::Universal { class UniversalAdditionalLightData; }
namespace UnityEngine::Rendering::Universal::Internal { class DecalProjector; }
namespace UnityEngine::Rendering::Universal::Internal { class RuntimePostLight; }
template <typename T> class FKLGGAPCBFC_1;

#define UNITYENGINE_RENDERING_UNIVERSAL_GLOBALTICKMANAGERURP_INITDELAYREFRESHLIST_OFFSET UNITYSDK_OFFSET(0x20017A60)
#define UNITYENGINE_RENDERING_UNIVERSAL_GLOBALTICKMANAGERURP_ONFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x20017FF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GLOBALTICKMANAGERURP_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x20017F80)
#define UNITYENGINE_RENDERING_UNIVERSAL_GLOBALTICKMANAGERURP_ONPOSTLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x20017E80)
#define UNITYENGINE_RENDERING_UNIVERSAL_GLOBALTICKMANAGERURP_ONUPDATE2_OFFSET UNITYSDK_OFFSET(0x20017BA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GLOBALTICKMANAGERURP_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x20017EF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GLOBALTICKMANAGERURP__CTOR_OFFSET UNITYSDK_OFFSET(0x20018060)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GlobalTickManagerURP_TypeDefinitionIndex = 27397;

	class GlobalTickManagerURP
	{
	public:
		::FKLGGAPCBFC_1<::SixWayLightingCloudProxy*>* _tickSixWayLightingCloudProxy; // 0x18
		::FKLGGAPCBFC_1<::LeavesSystem*>* _tickLeavesSystem; // 0x20
		::FKLGGAPCBFC_1<::VolumetricCloudLayoutHelper*>* _volumetricCloudLayoutHelpers; // 0x28
		::FKLGGAPCBFC_1<::GpuBoidManager*>* _tickGpuBoidManager; // 0x30
		::FKLGGAPCBFC_1<::UnityEngine::Rendering::Universal::UniversalAdditionalLightData*>* _universalAdditionalLightData; // 0x38
		::FKLGGAPCBFC_1<::UnityEngine::Rendering::Universal::Internal::RuntimePostLight*>* _runtimePostLights; // 0x40
		::FKLGGAPCBFC_1<::UnityEngine::Rendering::Universal::DeferredReflectionProbe*>* _deferredReflectionProbes; // 0x48
		::FKLGGAPCBFC_1<::MonoRenderEntity*>* _monoRenderEntitySet; // 0x50
		::FKLGGAPCBFC_1<::UnityEngine::Rendering::Universal::Internal::DecalProjector*>* _decalProjectors; // 0x58
		::FKLGGAPCBFC_1<::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData*>* _universalAdditionalCameraData; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GLOBALTICKMANAGERURP__CTOR_OFFSET))(this);
		}

		::System::Void InitDelayRefreshList(::System::Collections::Generic::List_1<::BFHAMNLGDBP*>* delayRefreshList)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::BFHAMNLGDBP*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GLOBALTICKMANAGERURP_INITDELAYREFRESHLIST_OFFSET))(this, delayRefreshList);
		}

		::System::Void OnUpdate2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GLOBALTICKMANAGERURP_ONUPDATE2_OFFSET))(this);
		}

		::System::Void OnPostLateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GLOBALTICKMANAGERURP_ONPOSTLATEUPDATE_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GLOBALTICKMANAGERURP_ONUPDATE_OFFSET))(this);
		}

		::System::Void OnLateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GLOBALTICKMANAGERURP_ONLATEUPDATE_OFFSET))(this);
		}

		::System::Void OnFixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GLOBALTICKMANAGERURP_ONFIXEDUPDATE_OFFSET))(this);
		}
	};
}
