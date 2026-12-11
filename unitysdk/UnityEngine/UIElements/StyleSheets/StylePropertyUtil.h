#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/StyleEnumType.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/StylePropertyId.h"
#include "unitysdk/UnityEngine/UIElements/UsageHints.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYUTIL_ISANIMATABLE_OFFSET UNITYSDK_OFFSET(0x152D6D70)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYUTIL_ISMATCHINGSHORTHAND_OFFSET UNITYSDK_OFFSET(0x152D6110)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYUTIL_TRYGETENUMINTVALUE_OFFSET UNITYSDK_OFFSET(0x152D61F0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYUTIL__CCTOR_OFFSET UNITYSDK_OFFSET(0x152D2F50)

namespace UnityEngine::UIElements::StyleSheets
{
	inline static constexpr unsigned int StylePropertyUtil_TypeDefinitionIndex = 49263;

	class StylePropertyUtil : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId>** StaticGet_s_NameToId()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId>**)Il2CppClass::FromTypeDefinitionIndex(StylePropertyUtil_TypeDefinitionIndex)->GetStaticField(0x2B9D8, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::System::String*>** StaticGet_s_IdToName()
		{
			return (::System::Collections::Generic::Dictionary_2<::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(StylePropertyUtil_TypeDefinitionIndex)->GetStaticField(0x2B9E0, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::StyleSheets::StylePropertyId>** StaticGet_s_AnimatableProperties()
		{
			return (::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::StyleSheets::StylePropertyId>**)Il2CppClass::FromTypeDefinitionIndex(StylePropertyUtil_TypeDefinitionIndex)->GetStaticField(0x2B9E8, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::UsageHints>** StaticGet_s_AnimatableWithUsageHintProperties()
		{
			return (::System::Collections::Generic::Dictionary_2<::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::UsageHints>**)Il2CppClass::FromTypeDefinitionIndex(StylePropertyUtil_TypeDefinitionIndex)->GetStaticField(0x2B9F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYUTIL__CCTOR_OFFSET))();
		}

		static ::System::Boolean IsMatchingShorthand(::UnityEngine::UIElements::StyleSheets::StylePropertyId F2CC95DCF48A9B6A, ::UnityEngine::UIElements::StyleSheets::StylePropertyId F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::StyleSheets::StylePropertyId))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYUTIL_ISMATCHINGSHORTHAND_OFFSET))(F2CC95DCF48A9B6A, F91819856C862CCF);
		}

		static ::System::Boolean TryGetEnumIntValue(::UnityEngine::UIElements::StyleSheets::StyleEnumType EE10EA112ED07760, ::System::String* E195662459BB85EA, ::System::Int32& F4C86D3C55A62D8A)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::StyleSheets::StyleEnumType, ::System::String*, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYUTIL_TRYGETENUMINTVALUE_OFFSET))(EE10EA112ED07760, E195662459BB85EA, F4C86D3C55A62D8A);
		}

		static ::System::Boolean IsAnimatable(::UnityEngine::UIElements::StyleSheets::StylePropertyId F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::StyleSheets::StylePropertyId))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYUTIL_ISANIMATABLE_OFFSET))(F91819856C862CCF);
		}
	};
}
