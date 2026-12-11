#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/StylePropertyId.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine::UIElements { class StyleRule; }
namespace UnityEngine::UIElements { class StyleSheet; }
namespace UnityEngine::UIElements::StyleSheets { class StyleSheetCache_SheetHandleKeyComparer; }

#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESHEETCACHE_GETPROPERTYIDS_1_OFFSET UNITYSDK_OFFSET(0x152D0B20)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESHEETCACHE_GETPROPERTYIDS_OFFSET UNITYSDK_OFFSET(0x152D0970)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESHEETCACHE_GETPROPERTYID_OFFSET UNITYSDK_OFFSET(0x152D0A40)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESHEETCACHE__CCTOR_OFFSET UNITYSDK_OFFSET(0x152D0E80)

namespace UnityEngine::UIElements::StyleSheets
{
	inline static constexpr unsigned int StyleSheetCache_TypeDefinitionIndex = 49249;

	class StyleSheetCache : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Object*, ::Il2CppArray<::UnityEngine::UIElements::StyleSheets::StylePropertyId>*>** StaticGet_s_RulePropertyIdsCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Object*, ::Il2CppArray<::UnityEngine::UIElements::StyleSheets::StylePropertyId>*>**)Il2CppClass::FromTypeDefinitionIndex(StyleSheetCache_TypeDefinitionIndex)->GetStaticField(0x2B9F8, 2);
		}
		static ::UnityEngine::UIElements::StyleSheets::StyleSheetCache_SheetHandleKeyComparer** StaticGet_s_Comparer()
		{
			return (::UnityEngine::UIElements::StyleSheets::StyleSheetCache_SheetHandleKeyComparer**)Il2CppClass::FromTypeDefinitionIndex(StyleSheetCache_TypeDefinitionIndex)->GetStaticField(0x2BA00, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESHEETCACHE__CCTOR_OFFSET))();
		}

		static ::Il2CppArray<::UnityEngine::UIElements::StyleSheets::StylePropertyId>* GetPropertyIds(::UnityEngine::UIElements::StyleRule* A33D9A02F5857D77)
		{
			return ((::Il2CppArray<::UnityEngine::UIElements::StyleSheets::StylePropertyId>*(*)(::UnityEngine::UIElements::StyleRule*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESHEETCACHE_GETPROPERTYIDS_OFFSET))(A33D9A02F5857D77);
		}

		static ::UnityEngine::UIElements::StyleSheets::StylePropertyId GetPropertyId(::UnityEngine::UIElements::StyleRule* A33D9A02F5857D77, ::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::UIElements::StyleSheets::StylePropertyId(*)(::UnityEngine::UIElements::StyleRule*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESHEETCACHE_GETPROPERTYID_OFFSET))(A33D9A02F5857D77, A49D34EC4D431153);
		}

		static ::Il2CppArray<::UnityEngine::UIElements::StyleSheets::StylePropertyId>* GetPropertyIds_1(::UnityEngine::UIElements::StyleSheet* EFA655FDF0100BA6, ::System::Int32 A4AAE0DC1A981BD8)
		{
			return ((::Il2CppArray<::UnityEngine::UIElements::StyleSheets::StylePropertyId>*(*)(::UnityEngine::UIElements::StyleSheet*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESHEETCACHE_GETPROPERTYIDS_1_OFFSET))(EFA655FDF0100BA6, A4AAE0DC1A981BD8);
		}
	};
}
