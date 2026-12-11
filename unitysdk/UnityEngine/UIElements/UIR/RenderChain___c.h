#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine::UIElements::UIR { class RenderChainCommand; }

#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x151E4090)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x151E40D0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN___C___CTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x151E40E0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN___C___CTOR_B__34_1_OFFSET UNITYSDK_OFFSET(0x151E4110)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int RenderChain___c_TypeDefinitionIndex = 48632;

	class RenderChain___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RenderChain___c_TypeDefinitionIndex)->GetStaticField(0x2B078, 2);
		}
		static ::System::Func_1<::UnityEngine::UIElements::UIR::RenderChainCommand*>** StaticGet___9__34_0()
		{
			return (::System::Func_1<::UnityEngine::UIElements::UIR::RenderChainCommand*>**)Il2CppClass::FromTypeDefinitionIndex(RenderChain___c_TypeDefinitionIndex)->GetStaticField(0x2B080, 2);
		}
		static ::System::Action_1<::UnityEngine::UIElements::UIR::RenderChainCommand*>** StaticGet___9__34_1()
		{
			return (::System::Action_1<::UnityEngine::UIElements::UIR::RenderChainCommand*>**)Il2CppClass::FromTypeDefinitionIndex(RenderChain___c_TypeDefinitionIndex)->GetStaticField(0x2B088, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::UIR::RenderChainCommand* __ctor_b__34_0()
		{
			return ((::UnityEngine::UIElements::UIR::RenderChainCommand*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN___C___CTOR_B__34_0_OFFSET))(this);
		}

		::System::Void __ctor_b__34_1(::UnityEngine::UIElements::UIR::RenderChainCommand* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::RenderChainCommand*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN___C___CTOR_B__34_1_OFFSET))(this, BA7C6ED53DB25D8F);
		}
	};
}
