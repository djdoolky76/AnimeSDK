#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Predicate_1; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderPass; }

#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EC1F40)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14EC1F80)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D___C__SETUP_B__44_0_OFFSET UNITYSDK_OFFSET(0x14EC1FF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D___C__SETUP_B__44_1_OFFSET UNITYSDK_OFFSET(0x14EC1F90)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Renderer2D___c_TypeDefinitionIndex = 48264;

	class Renderer2D___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Renderer2D___c_TypeDefinitionIndex)->GetStaticField(0x29D10, 2);
		}
		static ::System::Predicate_1<::UnityEngine::Rendering::Universal::ScriptableRenderPass*>** StaticGet___9__44_1()
		{
			return (::System::Predicate_1<::UnityEngine::Rendering::Universal::ScriptableRenderPass*>**)Il2CppClass::FromTypeDefinitionIndex(Renderer2D___c_TypeDefinitionIndex)->GetStaticField(0x29D18, 2);
		}
		static ::System::Predicate_1<::UnityEngine::Rendering::Universal::ScriptableRenderPass*>** StaticGet___9__44_0()
		{
			return (::System::Predicate_1<::UnityEngine::Rendering::Universal::ScriptableRenderPass*>**)Il2CppClass::FromTypeDefinitionIndex(Renderer2D___c_TypeDefinitionIndex)->GetStaticField(0x29D20, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _Setup_b__44_1(::UnityEngine::Rendering::Universal::ScriptableRenderPass* EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderPass*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D___C__SETUP_B__44_1_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::Boolean _Setup_b__44_0(::UnityEngine::Rendering::Universal::ScriptableRenderPass* EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderPass*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D___C__SETUP_B__44_0_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
