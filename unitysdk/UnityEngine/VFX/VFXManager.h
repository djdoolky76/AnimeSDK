#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/VFX/VFXCameraXRSettings.h"
#include "unitysdk/UnityEngine/Rendering/CullingResults.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_VFX_VFXMANAGER_INTERNAL_PROCESSCAMERACOMMAND_INJECTED_OFFSET UNITYSDK_OFFSET(0x153471E0)
#define UNITYENGINE_VFX_VFXMANAGER_INTERNAL_PROCESSCAMERACOMMAND_OFFSET UNITYSDK_OFFSET(0x15347160)
#define UNITYENGINE_VFX_VFXMANAGER_PROCESSCAMERACOMMAND_OFFSET UNITYSDK_OFFSET(0x15347050)
#define UNITYENGINE_VFX_VFXMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x15347030)

namespace UnityEngine::VFX
{
	inline static constexpr unsigned int VFXManager_TypeDefinitionIndex = 61489;

	class VFXManager : public ::System::Object
	{
	public:
		static ::UnityEngine::VFX::VFXCameraXRSettings* StaticGet_kDefaultCameraXRSettings()
		{
			return (::UnityEngine::VFX::VFXCameraXRSettings*)Il2CppClass::FromTypeDefinitionIndex(VFXManager_TypeDefinitionIndex)->GetStaticField(0xCFF4, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_VFX_VFXMANAGER__CCTOR_OFFSET))();
		}

		static ::System::Void ProcessCameraCommand(::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::VFX::VFXCameraXRSettings EC2A5B5A080D6433, ::UnityEngine::Rendering::CullingResults E85F03E480533AF4)
		{
			return ((::System::Void(*)(::UnityEngine::Camera*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::VFX::VFXCameraXRSettings, ::UnityEngine::Rendering::CullingResults))((::PBYTE)hIl2Cpp + UNITYENGINE_VFX_VFXMANAGER_PROCESSCAMERACOMMAND_OFFSET))(A28C0032EBE9726B, BA7C6ED53DB25D8F, EC2A5B5A080D6433, E85F03E480533AF4);
		}

		static ::System::Void Internal_ProcessCameraCommand_Injected(::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::VFX::VFXCameraXRSettings& EC2A5B5A080D6433, ::System::IntPtr E3F2F7FB0DACD595)
		{
			return ((::System::Void(*)(::UnityEngine::Camera*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::VFX::VFXCameraXRSettings&, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_VFX_VFXMANAGER_INTERNAL_PROCESSCAMERACOMMAND_INJECTED_OFFSET))(A28C0032EBE9726B, BA7C6ED53DB25D8F, EC2A5B5A080D6433, E3F2F7FB0DACD595);
		}

		static ::System::Void Internal_ProcessCameraCommand(::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::VFX::VFXCameraXRSettings EC2A5B5A080D6433, ::System::IntPtr E3F2F7FB0DACD595)
		{
			return ((::System::Void(*)(::UnityEngine::Camera*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::VFX::VFXCameraXRSettings, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_VFX_VFXMANAGER_INTERNAL_PROCESSCAMERACOMMAND_OFFSET))(A28C0032EBE9726B, BA7C6ED53DB25D8F, EC2A5B5A080D6433, E3F2F7FB0DACD595);
		}
	};
}
