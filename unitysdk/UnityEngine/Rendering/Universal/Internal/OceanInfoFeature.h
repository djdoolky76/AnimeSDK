#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal::Internal { class OceanInfoFeature_GetOceanInfoDataDelegate; }
namespace UnityEngine::Rendering::Universal::Internal { class OceanInfoFeature_GetOceanNeedUninitialized; }
namespace UnityEngine::Rendering::Universal::Internal { class OceanInfoFeature_OceanInfoPass; }
namespace UnityEngine::Rendering::Universal::Internal { class OceanInfoFeature_PassSettings; }
namespace UnityEngine::Rendering::Universal::Internal { class OceanInfoFeature_SetOceanInitializedDelegate; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14D66100)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0x14D66A40)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D66780)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14D664F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D66CB0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int OceanInfoFeature_TypeDefinitionIndex = 47465;

	class OceanInfoFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		static ::UnityEngine::Rendering::Universal::Internal::OceanInfoFeature_SetOceanInitializedDelegate** StaticGet_SetOceanInitialized()
		{
			return (::UnityEngine::Rendering::Universal::Internal::OceanInfoFeature_SetOceanInitializedDelegate**)Il2CppClass::FromTypeDefinitionIndex(OceanInfoFeature_TypeDefinitionIndex)->GetStaticField(0x9D30, 2);
		}
		static ::UnityEngine::Rendering::Universal::Internal::OceanInfoFeature_GetOceanNeedUninitialized** StaticGet_GetOceanNeedInitialize()
		{
			return (::UnityEngine::Rendering::Universal::Internal::OceanInfoFeature_GetOceanNeedUninitialized**)Il2CppClass::FromTypeDefinitionIndex(OceanInfoFeature_TypeDefinitionIndex)->GetStaticField(0x9D38, 2);
		}
		static ::UnityEngine::Rendering::Universal::Internal::OceanInfoFeature_GetOceanInfoDataDelegate** StaticGet_GetOceanInfoData()
		{
			return (::UnityEngine::Rendering::Universal::Internal::OceanInfoFeature_GetOceanInfoDataDelegate**)Il2CppClass::FromTypeDefinitionIndex(OceanInfoFeature_TypeDefinitionIndex)->GetStaticField(0x9D40, 2);
		}
		::UnityEngine::Rendering::Universal::RenderPassEvent renderPassEvent; // 0x20
		::System::Int32 offset; // 0x24
		::UnityEngine::Rendering::Universal::Internal::OceanInfoFeature_PassSettings* passSettings; // 0x28
		::UnityEngine::Rendering::Universal::Internal::OceanInfoFeature_OceanInfoPass* _oceanInfoPass; // 0x30
		::System::Boolean _initialized; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_CREATE_OFFSET))(this);
		}

		::System::Boolean IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_ISACTIVE_OFFSET))(this);
		}
	};
}
