#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/StyleSelectorPart.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Predicate_1; }
namespace UnityEngine::UIElements { class StyleSelector; }

#define UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR___C__CALCULATEHASHES_B__27_0_OFFSET UNITYSDK_OFFSET(0x151EA270)
#define UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x151EA1F0)
#define UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR___C__CTOR_OFFSET UNITYSDK_OFFSET(0x151EA230)
#define UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR___C__TOSTRING_B__24_0_OFFSET UNITYSDK_OFFSET(0x151EA240)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StyleComplexSelector___c_TypeDefinitionIndex = 48654;

	class StyleComplexSelector___c : public ::System::Object
	{
	public:
		static ::System::Predicate_1<::UnityEngine::UIElements::StyleSelectorPart>** StaticGet___9__27_0()
		{
			return (::System::Predicate_1<::UnityEngine::UIElements::StyleSelectorPart>**)Il2CppClass::FromTypeDefinitionIndex(StyleComplexSelector___c_TypeDefinitionIndex)->GetStaticField(0x2B200, 2);
		}
		static ::System::Func_2<::UnityEngine::UIElements::StyleSelector*, ::System::String*>** StaticGet___9__24_0()
		{
			return (::System::Func_2<::UnityEngine::UIElements::StyleSelector*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(StyleComplexSelector___c_TypeDefinitionIndex)->GetStaticField(0x2B208, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StyleComplexSelector___c_TypeDefinitionIndex)->GetStaticField(0x2B210, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR___C__CTOR_OFFSET))(this);
		}

		::System::String* _ToString_b__24_0(::UnityEngine::UIElements::StyleSelector* EFF1A49B2A0B062F)
		{
			return ((::System::String*(*)(::PVOID, ::UnityEngine::UIElements::StyleSelector*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR___C__TOSTRING_B__24_0_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::Boolean _CalculateHashes_b__27_0(::UnityEngine::UIElements::StyleSelectorPart A1602CC9D020D358)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleSelectorPart))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR___C__CALCULATEHASHES_B__27_0_OFFSET))(this, A1602CC9D020D358);
		}
	};
}
