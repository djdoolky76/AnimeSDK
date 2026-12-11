#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYCACHE_TRYGETNONTERMINALVALUE_OFFSET UNITYSDK_OFFSET(0x15317C40)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYCACHE_TRYGETSYNTAX_OFFSET UNITYSDK_OFFSET(0x152FBF50)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYCACHE__CCTOR_OFFSET UNITYSDK_OFFSET(0x153168C0)

namespace UnityEngine::UIElements::StyleSheets
{
	inline static constexpr unsigned int StylePropertyCache_TypeDefinitionIndex = 49477;

	class StylePropertyCache : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>** StaticGet_s_PropertySyntaxCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(StylePropertyCache_TypeDefinitionIndex)->GetStaticField(0x2B9C0, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>** StaticGet_s_NonTerminalValues()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(StylePropertyCache_TypeDefinitionIndex)->GetStaticField(0x2B9C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYCACHE__CCTOR_OFFSET))();
		}

		static ::System::Boolean TryGetSyntax(::System::String* E72BDBB74FF9E4A2, ::System::String*& B1EE023E1CDB69F6)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYCACHE_TRYGETSYNTAX_OFFSET))(E72BDBB74FF9E4A2, B1EE023E1CDB69F6);
		}

		static ::System::Boolean TryGetNonTerminalValue(::System::String* E72BDBB74FF9E4A2, ::System::String*& B1EE023E1CDB69F6)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEPROPERTYCACHE_TRYGETNONTERMINALVALUE_OFFSET))(E72BDBB74FF9E4A2, B1EE023E1CDB69F6);
		}
	};
}
