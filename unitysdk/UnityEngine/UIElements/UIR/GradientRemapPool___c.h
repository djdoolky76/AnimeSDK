#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine::UIElements::UIR { class GradientRemap; }

#define UNITYENGINE_UIELEMENTS_UIR_GRADIENTREMAPPOOL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1530D0E0)
#define UNITYENGINE_UIELEMENTS_UIR_GRADIENTREMAPPOOL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1530D120)
#define UNITYENGINE_UIELEMENTS_UIR_GRADIENTREMAPPOOL___C___CTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x1530D130)
#define UNITYENGINE_UIELEMENTS_UIR_GRADIENTREMAPPOOL___C___CTOR_B__0_1_OFFSET UNITYSDK_OFFSET(0x1530D160)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int GradientRemapPool___c_TypeDefinitionIndex = 49462;

	class GradientRemapPool___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::UnityEngine::UIElements::UIR::GradientRemap*>** StaticGet___9__0_1()
		{
			return (::System::Action_1<::UnityEngine::UIElements::UIR::GradientRemap*>**)Il2CppClass::FromTypeDefinitionIndex(GradientRemapPool___c_TypeDefinitionIndex)->GetStaticField(0x2BA88, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GradientRemapPool___c_TypeDefinitionIndex)->GetStaticField(0x2BA90, 2);
		}
		static ::System::Func_1<::UnityEngine::UIElements::UIR::GradientRemap*>** StaticGet___9__0_0()
		{
			return (::System::Func_1<::UnityEngine::UIElements::UIR::GradientRemap*>**)Il2CppClass::FromTypeDefinitionIndex(GradientRemapPool___c_TypeDefinitionIndex)->GetStaticField(0x2BA98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_GRADIENTREMAPPOOL___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_GRADIENTREMAPPOOL___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::UIR::GradientRemap* __ctor_b__0_0()
		{
			return ((::UnityEngine::UIElements::UIR::GradientRemap*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_GRADIENTREMAPPOOL___C___CTOR_B__0_0_OFFSET))(this);
		}

		::System::Void __ctor_b__0_1(::UnityEngine::UIElements::UIR::GradientRemap* AF4D97EB618E5739)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::GradientRemap*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_GRADIENTREMAPPOOL___C___CTOR_B__0_1_OFFSET))(this, AF4D97EB618E5739);
		}
	};
}
