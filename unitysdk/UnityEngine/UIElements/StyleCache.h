#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/ComputedStyle.h"
#include "unitysdk/UnityEngine/UIElements/ComputedTransitionProperty.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine::UIElements { class StyleVariableContext; }

#define UNITYENGINE_UIELEMENTS_STYLECACHE_SETVALUE_1_OFFSET UNITYSDK_OFFSET(0x152D8570)
#define UNITYENGINE_UIELEMENTS_STYLECACHE_SETVALUE_2_OFFSET UNITYSDK_OFFSET(0x152D85F0)
#define UNITYENGINE_UIELEMENTS_STYLECACHE_SETVALUE_OFFSET UNITYSDK_OFFSET(0x152D83A0)
#define UNITYENGINE_UIELEMENTS_STYLECACHE_TRYGETVALUE_1_OFFSET UNITYSDK_OFFSET(0x152D8420)
#define UNITYENGINE_UIELEMENTS_STYLECACHE_TRYGETVALUE_2_OFFSET UNITYSDK_OFFSET(0x152D8490)
#define UNITYENGINE_UIELEMENTS_STYLECACHE_TRYGETVALUE_OFFSET UNITYSDK_OFFSET(0x152D8330)
#define UNITYENGINE_UIELEMENTS_STYLECACHE__CCTOR_OFFSET UNITYSDK_OFFSET(0x152D8670)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StyleCache_TypeDefinitionIndex = 49275;

	class StyleCache : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::UIElements::StyleVariableContext*>** StaticGet_s_StyleVariableContextCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::UIElements::StyleVariableContext*>**)Il2CppClass::FromTypeDefinitionIndex(StyleCache_TypeDefinitionIndex)->GetStaticField(0x2B988, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::Il2CppArray<::UnityEngine::UIElements::ComputedTransitionProperty>*>** StaticGet_s_ComputedTransitionsCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::Il2CppArray<::UnityEngine::UIElements::ComputedTransitionProperty>*>**)Il2CppClass::FromTypeDefinitionIndex(StyleCache_TypeDefinitionIndex)->GetStaticField(0x2B990, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int64, ::UnityEngine::UIElements::ComputedStyle>** StaticGet_s_ComputedStyleCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int64, ::UnityEngine::UIElements::ComputedStyle>**)Il2CppClass::FromTypeDefinitionIndex(StyleCache_TypeDefinitionIndex)->GetStaticField(0x2B998, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLECACHE__CCTOR_OFFSET))();
		}

		static ::System::Boolean TryGetValue(::System::Int32 A558629AC86B2EC8, ::Il2CppArray<::UnityEngine::UIElements::ComputedTransitionProperty>*& AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::System::Int32, ::Il2CppArray<::UnityEngine::UIElements::ComputedTransitionProperty>*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLECACHE_TRYGETVALUE_OFFSET))(A558629AC86B2EC8, AB86B43DFE29D347);
		}

		static ::System::Void SetValue(::System::Int32 A558629AC86B2EC8, ::Il2CppArray<::UnityEngine::UIElements::ComputedTransitionProperty>* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::System::Int32, ::Il2CppArray<::UnityEngine::UIElements::ComputedTransitionProperty>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLECACHE_SETVALUE_OFFSET))(A558629AC86B2EC8, AB86B43DFE29D347);
		}

		static ::System::Boolean TryGetValue_1(::System::Int32 A558629AC86B2EC8, ::UnityEngine::UIElements::StyleVariableContext*& AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::System::Int32, ::UnityEngine::UIElements::StyleVariableContext*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLECACHE_TRYGETVALUE_1_OFFSET))(A558629AC86B2EC8, AB86B43DFE29D347);
		}

		static ::System::Boolean TryGetValue_2(::System::Int64 A558629AC86B2EC8, ::UnityEngine::UIElements::ComputedStyle& AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::System::Int64, ::UnityEngine::UIElements::ComputedStyle&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLECACHE_TRYGETVALUE_2_OFFSET))(A558629AC86B2EC8, AB86B43DFE29D347);
		}

		static ::System::Void SetValue_1(::System::Int32 A558629AC86B2EC8, ::UnityEngine::UIElements::StyleVariableContext* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::UIElements::StyleVariableContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLECACHE_SETVALUE_1_OFFSET))(A558629AC86B2EC8, AB86B43DFE29D347);
		}

		static ::System::Void SetValue_2(::System::Int64 A558629AC86B2EC8, ::UnityEngine::UIElements::ComputedStyle& AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::System::Int64, ::UnityEngine::UIElements::ComputedStyle&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLECACHE_SETVALUE_2_OFFSET))(A558629AC86B2EC8, AB86B43DFE29D347);
		}
	};
}
