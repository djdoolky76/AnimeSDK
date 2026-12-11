#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/VolumeFrameworkUpdateMode.h"
#include "unitysdk/UnityEngine/LayerMask.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Rendering::Universal { class UniversalAdditionalCameraData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERAEXTENSIONS_DESTROYVOLUMESTACK_1_OFFSET UNITYSDK_OFFSET(0x14D466E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERAEXTENSIONS_DESTROYVOLUMESTACK_OFFSET UNITYSDK_OFFSET(0x14D46590)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERAEXTENSIONS_GETUNIVERSALADDITIONALCAMERADATA_OFFSET UNITYSDK_OFFSET(0x14D46670)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERAEXTENSIONS_GETVOLUMEFRAMEWORKUPDATEMODE_OFFSET UNITYSDK_OFFSET(0x14D46760)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERAEXTENSIONS_GETVOLUMELAYERMASKANDTRIGGER_OFFSET UNITYSDK_OFFSET(0x14D46AE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERAEXTENSIONS_SETVOLUMEFRAMEWORKUPDATEMODE_OFFSET UNITYSDK_OFFSET(0x14D467D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERAEXTENSIONS_UPDATEVOLUMESTACK_1_OFFSET UNITYSDK_OFFSET(0x14D46BC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERAEXTENSIONS_UPDATEVOLUMESTACK_OFFSET UNITYSDK_OFFSET(0x14D46980)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int CameraExtensions_TypeDefinitionIndex = 47341;

	class CameraExtensions : public ::System::Object
	{
	public:
		static ::System::Void DestroyVolumeStack(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERAEXTENSIONS_DESTROYVOLUMESTACK_OFFSET))(F5E5245F24835D14);
		}

		static ::UnityEngine::Rendering::Universal::VolumeFrameworkUpdateMode GetVolumeFrameworkUpdateMode(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::UnityEngine::Rendering::Universal::VolumeFrameworkUpdateMode(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERAEXTENSIONS_GETVOLUMEFRAMEWORKUPDATEMODE_OFFSET))(F5E5245F24835D14);
		}

		static ::System::Void SetVolumeFrameworkUpdateMode(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::Universal::VolumeFrameworkUpdateMode AD0883B4E44D676B)
		{
			return ((::System::Void(*)(::UnityEngine::Camera*, ::UnityEngine::Rendering::Universal::VolumeFrameworkUpdateMode))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERAEXTENSIONS_SETVOLUMEFRAMEWORKUPDATEMODE_OFFSET))(F5E5245F24835D14, AD0883B4E44D676B);
		}

		static ::System::Void UpdateVolumeStack(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* F8200853BC1864A9)
		{
			return ((::System::Void(*)(::UnityEngine::Camera*, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERAEXTENSIONS_UPDATEVOLUMESTACK_OFFSET))(F5E5245F24835D14, F8200853BC1864A9);
		}

		static ::System::Void UpdateVolumeStack_1(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERAEXTENSIONS_UPDATEVOLUMESTACK_1_OFFSET))(F5E5245F24835D14);
		}

		static ::System::Void GetVolumeLayerMaskAndTrigger(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* F8200853BC1864A9, ::UnityEngine::LayerMask& A0B637322D792280, ::UnityEngine::Transform*& E85323CF2D84D60D)
		{
			return ((::System::Void(*)(::UnityEngine::Camera*, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData*, ::UnityEngine::LayerMask&, ::UnityEngine::Transform*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERAEXTENSIONS_GETVOLUMELAYERMASKANDTRIGGER_OFFSET))(F5E5245F24835D14, F8200853BC1864A9, A0B637322D792280, E85323CF2D84D60D);
		}

		static ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* GetUniversalAdditionalCameraData(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData*(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERAEXTENSIONS_GETUNIVERSALADDITIONALCAMERADATA_OFFSET))(F5E5245F24835D14);
		}

		static ::System::Void DestroyVolumeStack_1(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* F8200853BC1864A9)
		{
			return ((::System::Void(*)(::UnityEngine::Camera*, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERAEXTENSIONS_DESTROYVOLUMESTACK_1_OFFSET))(F5E5245F24835D14, F8200853BC1864A9);
		}
	};
}
