#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal::Internal { class CanvasPass_PersistentData; }
namespace UnityEngine::Rendering::Universal::Internal { class SplatFeature_FrameState; }
namespace UnityEngine::Rendering::Universal::Internal { class SplatFeature_SplatCanvasPass; }
namespace UnityEngine::Rendering::Universal::Internal { class SplatFeature_SplatCanvasPass_Settings; }
namespace UnityEngine::Rendering::Universal::Internal { class SplatFeature_SplatPreparePass; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14E5D540)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0x14E5D270)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E5D6E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E5D390)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14E5D3E0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int SplatFeature_TypeDefinitionIndex = 48030;

	class SplatFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		static ::System::Int32* StaticGet_s_SplatTexelSizeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SplatFeature_TypeDefinitionIndex)->GetStaticField(0xBAE8, 1);
		}
		static ::System::Int32* StaticGet_s_SplatCanvasMatrixId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SplatFeature_TypeDefinitionIndex)->GetStaticField(0xBAEC, 1);
		}
		static ::System::Int32* StaticGet_s_SplatTextureId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SplatFeature_TypeDefinitionIndex)->GetStaticField(0xBAF0, 1);
		}
		::UnityEngine::Rendering::Universal::RenderPassEvent renderPassEvent; // 0x20
		::System::Int32 offset; // 0x24
		::UnityEngine::Rendering::Universal::Internal::SplatFeature_SplatCanvasPass_Settings* settings; // 0x28
		::UnityEngine::Material* _canvasMaterial; // 0x30
		::UnityEngine::Rendering::Universal::Internal::SplatFeature_SplatPreparePass* _splatPreparePass; // 0x38
		::UnityEngine::Rendering::Universal::Internal::SplatFeature_SplatCanvasPass* _splatCanvasPass; // 0x40
		::UnityEngine::Rendering::Universal::Internal::CanvasPass_PersistentData* _splatHeightData; // 0x48
		::UnityEngine::Rendering::Universal::Internal::SplatFeature_FrameState* _frameState; // 0x50

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_CREATE_OFFSET))(this);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}
	};
}
