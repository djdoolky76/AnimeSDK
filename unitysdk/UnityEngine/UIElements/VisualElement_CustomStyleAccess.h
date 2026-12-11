#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/StylePropertyValue.h"
#include "unitysdk/UnityEngine/UIElements/StyleValueType.h"
#include "unitysdk/UnityEngine/UIElements/CustomStyleProperty_1.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::UIElements { class VectorImage; }

#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_CUSTOMSTYLEACCESS_LOGCUSTOMPROPERTYWARNING_OFFSET UNITYSDK_OFFSET(0x152A7D40)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_CUSTOMSTYLEACCESS_SETCONTEXT_OFFSET UNITYSDK_OFFSET(0x152A44B0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_CUSTOMSTYLEACCESS_TRYGETVALUE_1_OFFSET UNITYSDK_OFFSET(0x152A7A30)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_CUSTOMSTYLEACCESS_TRYGETVALUE_2_OFFSET UNITYSDK_OFFSET(0x152A7B90)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_CUSTOMSTYLEACCESS_TRYGETVALUE_3_OFFSET UNITYSDK_OFFSET(0x152A7E00)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_CUSTOMSTYLEACCESS_TRYGETVALUE_4_OFFSET UNITYSDK_OFFSET(0x152A7F30)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_CUSTOMSTYLEACCESS_TRYGETVALUE_5_OFFSET UNITYSDK_OFFSET(0x152A8060)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_CUSTOMSTYLEACCESS_TRYGETVALUE_6_OFFSET UNITYSDK_OFFSET(0x152A8190)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_CUSTOMSTYLEACCESS_TRYGETVALUE_7_OFFSET UNITYSDK_OFFSET(0x152A7960)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_CUSTOMSTYLEACCESS_TRYGETVALUE_OFFSET UNITYSDK_OFFSET(0x152A7820)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_CUSTOMSTYLEACCESS__CTOR_OFFSET UNITYSDK_OFFSET(0x1529F920)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualElement_CustomStyleAccess_TypeDefinitionIndex = 49212;

	class VisualElement_CustomStyleAccess : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue>* m_CustomProperties; // 0x10
		::System::Single m_DpiScaling; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_CUSTOMSTYLEACCESS__CTOR_OFFSET))(this);
		}

		::System::Void SetContext(::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue>* E93F2BCEFAD45135, ::System::Single AD3EE2446E2773EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue>*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_CUSTOMSTYLEACCESS_SETCONTEXT_OFFSET))(this, E93F2BCEFAD45135, AD3EE2446E2773EA);
		}

		::System::Boolean TryGetValue(::UnityEngine::UIElements::CustomStyleProperty_1<::System::Single> E4A14B299BA7D990, ::System::Single& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::CustomStyleProperty_1<::System::Single>, ::System::Single&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_CUSTOMSTYLEACCESS_TRYGETVALUE_OFFSET))(this, E4A14B299BA7D990, E195662459BB85EA);
		}

		::System::Boolean TryGetValue_1(::UnityEngine::UIElements::CustomStyleProperty_1<::System::Int32> E4A14B299BA7D990, ::System::Int32& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::CustomStyleProperty_1<::System::Int32>, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_CUSTOMSTYLEACCESS_TRYGETVALUE_1_OFFSET))(this, E4A14B299BA7D990, E195662459BB85EA);
		}

		::System::Boolean TryGetValue_2(::UnityEngine::UIElements::CustomStyleProperty_1<::UnityEngine::Color> E4A14B299BA7D990, ::UnityEngine::Color& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::CustomStyleProperty_1<::UnityEngine::Color>, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_CUSTOMSTYLEACCESS_TRYGETVALUE_2_OFFSET))(this, E4A14B299BA7D990, E195662459BB85EA);
		}

		::System::Boolean TryGetValue_3(::UnityEngine::UIElements::CustomStyleProperty_1<::UnityEngine::Texture2D*> E4A14B299BA7D990, ::UnityEngine::Texture2D*& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::CustomStyleProperty_1<::UnityEngine::Texture2D*>, ::UnityEngine::Texture2D*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_CUSTOMSTYLEACCESS_TRYGETVALUE_3_OFFSET))(this, E4A14B299BA7D990, E195662459BB85EA);
		}

		::System::Boolean TryGetValue_4(::UnityEngine::UIElements::CustomStyleProperty_1<::UnityEngine::Sprite*> E4A14B299BA7D990, ::UnityEngine::Sprite*& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::CustomStyleProperty_1<::UnityEngine::Sprite*>, ::UnityEngine::Sprite*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_CUSTOMSTYLEACCESS_TRYGETVALUE_4_OFFSET))(this, E4A14B299BA7D990, E195662459BB85EA);
		}

		::System::Boolean TryGetValue_5(::UnityEngine::UIElements::CustomStyleProperty_1<::UnityEngine::UIElements::VectorImage*> E4A14B299BA7D990, ::UnityEngine::UIElements::VectorImage*& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::CustomStyleProperty_1<::UnityEngine::UIElements::VectorImage*>, ::UnityEngine::UIElements::VectorImage*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_CUSTOMSTYLEACCESS_TRYGETVALUE_5_OFFSET))(this, E4A14B299BA7D990, E195662459BB85EA);
		}

		::System::Boolean TryGetValue_6(::UnityEngine::UIElements::CustomStyleProperty_1<::System::String*> E4A14B299BA7D990, ::System::String*& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::CustomStyleProperty_1<::System::String*>, ::System::String*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_CUSTOMSTYLEACCESS_TRYGETVALUE_6_OFFSET))(this, E4A14B299BA7D990, E195662459BB85EA);
		}

		::System::Boolean TryGetValue_7(::System::String* B2CD6F0768FA5797, ::UnityEngine::UIElements::StyleValueType A305C6D1845B2700, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue& A917035A69F5480B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::UnityEngine::UIElements::StyleValueType, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_CUSTOMSTYLEACCESS_TRYGETVALUE_7_OFFSET))(this, B2CD6F0768FA5797, A305C6D1845B2700, A917035A69F5480B);
		}

		static ::System::Void LogCustomPropertyWarning(::System::String* B2CD6F0768FA5797, ::UnityEngine::UIElements::StyleValueType A305C6D1845B2700, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue A917035A69F5480B)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::UIElements::StyleValueType, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_CUSTOMSTYLEACCESS_LOGCUSTOMPROPERTYWARNING_OFFSET))(B2CD6F0768FA5797, A305C6D1845B2700, A917035A69F5480B);
		}
	};
}
