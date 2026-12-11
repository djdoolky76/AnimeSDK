#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Rendering::Universal { class BakeBillboard_PassSettings; }
namespace UnityEngine::Rendering::Universal { class BakeBillboard_SelectionEmissionPass; }
namespace UnityEngine::Rendering::Universal { class BakeBillboard_SelectionPass; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_BAKEBILLBOARD_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14EFD4D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BAKEBILLBOARD_CREATE_OFFSET UNITYSDK_OFFSET(0x14EFD4B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BAKEBILLBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14EFD4C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BAKEBILLBOARD_GET_COLORRT_OFFSET UNITYSDK_OFFSET(0x14EFD4E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BAKEBILLBOARD_SET_COLORRT_OFFSET UNITYSDK_OFFSET(0x14EFD5E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BAKEBILLBOARD__CTOR_OFFSET UNITYSDK_OFFSET(0x14EFD4F0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int BakeBillboard_TypeDefinitionIndex = 48398;

	class BakeBillboard : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		static ::UnityEngine::RenderTexture** StaticGet__colorRT_k__BackingField()
		{
			return (::UnityEngine::RenderTexture**)Il2CppClass::FromTypeDefinitionIndex(BakeBillboard_TypeDefinitionIndex)->GetStaticField(0x29DE8, 2);
		}
		::UnityEngine::Rendering::Universal::RenderPassEvent selectionPassEvent; // 0x20
		::System::Int32 offset; // 0x24
		::UnityEngine::Rendering::Universal::BakeBillboard_PassSettings* passSettings; // 0x28
		::UnityEngine::Rendering::Universal::BakeBillboard_SelectionPass* _selectionPass; // 0x30
		::UnityEngine::Material* _material; // 0x38
		::UnityEngine::Rendering::Universal::RenderPassEvent emissionPassEvent; // 0x40
		::System::Int32 emissionOffset; // 0x44
		::UnityEngine::Rendering::Universal::BakeBillboard_SelectionEmissionPass* _selectionEmissionPass; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BAKEBILLBOARD__CTOR_OFFSET))(this);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BAKEBILLBOARD_CREATE_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BAKEBILLBOARD_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BAKEBILLBOARD_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		static ::UnityEngine::RenderTexture* get_colorRT()
		{
			return ((::UnityEngine::RenderTexture*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BAKEBILLBOARD_GET_COLORRT_OFFSET))();
		}

		static ::System::Void set_colorRT(::UnityEngine::RenderTexture* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BAKEBILLBOARD_SET_COLORRT_OFFSET))(E195662459BB85EA);
		}
	};
}
