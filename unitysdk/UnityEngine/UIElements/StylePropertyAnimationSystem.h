#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/StylePropertyId.h"
#include "unitysdk/UnityEngine/UIElements/Background.h"
#include "unitysdk/UnityEngine/UIElements/BackgroundPosition.h"
#include "unitysdk/UnityEngine/UIElements/BackgroundRepeat.h"
#include "unitysdk/UnityEngine/UIElements/BackgroundSize.h"
#include "unitysdk/UnityEngine/UIElements/FontDefinition.h"
#include "unitysdk/UnityEngine/UIElements/Length.h"
#include "unitysdk/UnityEngine/UIElements/Rotate.h"
#include "unitysdk/UnityEngine/UIElements/Scale.h"
#include "unitysdk/UnityEngine/UIElements/TextShadow.h"
#include "unitysdk/UnityEngine/UIElements/TransformOrigin.h"
#include "unitysdk/UnityEngine/UIElements/Translate.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Font; }
namespace UnityEngine::UIElements { class StylePropertyAnimationSystem_ValuesBackground; }
namespace UnityEngine::UIElements { class StylePropertyAnimationSystem_ValuesBackgroundPosition; }
namespace UnityEngine::UIElements { class StylePropertyAnimationSystem_ValuesBackgroundRepeat; }
namespace UnityEngine::UIElements { class StylePropertyAnimationSystem_ValuesBackgroundSize; }
namespace UnityEngine::UIElements { class StylePropertyAnimationSystem_ValuesColor; }
namespace UnityEngine::UIElements { class StylePropertyAnimationSystem_ValuesFloat; }
namespace UnityEngine::UIElements { class StylePropertyAnimationSystem_ValuesFont; }
namespace UnityEngine::UIElements { class StylePropertyAnimationSystem_ValuesFontDefinition; }
namespace UnityEngine::UIElements { class StylePropertyAnimationSystem_ValuesInt; }
namespace UnityEngine::UIElements { class StylePropertyAnimationSystem_ValuesLength; }
namespace UnityEngine::UIElements { class StylePropertyAnimationSystem_ValuesRotate; }
namespace UnityEngine::UIElements { class StylePropertyAnimationSystem_ValuesScale; }
namespace UnityEngine::UIElements { class StylePropertyAnimationSystem_ValuesTextShadow; }
namespace UnityEngine::UIElements { class StylePropertyAnimationSystem_ValuesTransformOrigin; }
namespace UnityEngine::UIElements { class StylePropertyAnimationSystem_ValuesTranslate; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_CANCELALLANIMATIONS_1_OFFSET UNITYSDK_OFFSET(0x152531D0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_CANCELALLANIMATIONS_OFFSET UNITYSDK_OFFSET(0x15252DD0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_CANCELANIMATION_OFFSET UNITYSDK_OFFSET(0x15252690)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_CURRENTTIMEMS_OFFSET UNITYSDK_OFFSET(0x15252CB0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_GETALLANIMATIONS_OFFSET UNITYSDK_OFFSET(0x152523D0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_STARTTRANSITION_10_OFFSET UNITYSDK_OFFSET(0x15252900)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_STARTTRANSITION_11_OFFSET UNITYSDK_OFFSET(0x15252A10)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_STARTTRANSITION_12_OFFSET UNITYSDK_OFFSET(0x15252BA0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_STARTTRANSITION_13_OFFSET UNITYSDK_OFFSET(0x15252CC0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_STARTTRANSITION_14_OFFSET UNITYSDK_OFFSET(0x15252EB0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_STARTTRANSITION_15_OFFSET UNITYSDK_OFFSET(0x152530E0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_STARTTRANSITION_1_OFFSET UNITYSDK_OFFSET(0x15251FE0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_STARTTRANSITION_3_OFFSET UNITYSDK_OFFSET(0x152520D0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_STARTTRANSITION_4_OFFSET UNITYSDK_OFFSET(0x152521E0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_STARTTRANSITION_5_OFFSET UNITYSDK_OFFSET(0x152522F0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_STARTTRANSITION_6_OFFSET UNITYSDK_OFFSET(0x152524C0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_STARTTRANSITION_7_OFFSET UNITYSDK_OFFSET(0x152525A0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_STARTTRANSITION_8_OFFSET UNITYSDK_OFFSET(0x15252720)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_STARTTRANSITION_9_OFFSET UNITYSDK_OFFSET(0x15252810)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_STARTTRANSITION_OFFSET UNITYSDK_OFFSET(0x15251ED0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_UPDATEANIMATION_OFFSET UNITYSDK_OFFSET(0x15252B10)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_UPDATE_OFFSET UNITYSDK_OFFSET(0x152534C0)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x15252FA0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StylePropertyAnimationSystem_TypeDefinitionIndex = 49035;

	class StylePropertyAnimationSystem : public ::System::Object
	{
	public:
		::System::Int64 m_CurrentTimeMs; // 0x10
		::UnityEngine::UIElements::StylePropertyAnimationSystem_ValuesFloat* m_Floats; // 0x18
		::UnityEngine::UIElements::StylePropertyAnimationSystem_ValuesInt* m_Ints; // 0x20
		::UnityEngine::UIElements::StylePropertyAnimationSystem_ValuesLength* m_Lengths; // 0x28
		::UnityEngine::UIElements::StylePropertyAnimationSystem_ValuesColor* m_Colors; // 0x30
		::UnityEngine::UIElements::StylePropertyAnimationSystem_ValuesBackground* m_Backgrounds; // 0x38
		::UnityEngine::UIElements::StylePropertyAnimationSystem_ValuesFontDefinition* m_FontDefinitions; // 0x40
		::UnityEngine::UIElements::StylePropertyAnimationSystem_ValuesFont* m_Fonts; // 0x48
		::UnityEngine::UIElements::StylePropertyAnimationSystem_ValuesTextShadow* m_TextShadows; // 0x50
		::UnityEngine::UIElements::StylePropertyAnimationSystem_ValuesScale* m_Scale; // 0x58
		::UnityEngine::UIElements::StylePropertyAnimationSystem_ValuesRotate* m_Rotate; // 0x60
		::UnityEngine::UIElements::StylePropertyAnimationSystem_ValuesTranslate* m_Translate; // 0x68
		::UnityEngine::UIElements::StylePropertyAnimationSystem_ValuesTransformOrigin* m_TransformOrigin; // 0x70
		::UnityEngine::UIElements::StylePropertyAnimationSystem_ValuesBackgroundPosition* m_BackgroundPosition; // 0x78
		::UnityEngine::UIElements::StylePropertyAnimationSystem_ValuesBackgroundRepeat* m_BackgroundRepeat; // 0x80
		::UnityEngine::UIElements::StylePropertyAnimationSystem_ValuesBackgroundSize* m_BackgroundSize; // 0x88
		::System::Collections::Generic::List_1<::System::Object*>* m_AllValues; // 0x90
		::System::Collections::Generic::Dictionary_2<::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::System::Object*>* m_PropertyToValues; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM__CTOR_OFFSET))(this);
		}

		::System::Boolean StartTransition(::UnityEngine::UIElements::VisualElement* B57A48BA7F25F541, ::UnityEngine::UIElements::StyleSheets::StylePropertyId E1266DED78409A6E, ::UnityEngine::UIElements::Background EEEB0E5079AE240B, ::UnityEngine::UIElements::Background BCA1DC94B7F0D82B, ::System::Int32 EA1E3C2C7691950C, ::System::Int32 F9ECB18276E254E1, ::System::Func_2<::System::Single, ::System::Single>* A2E1496A1B08B9B3)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::Background, ::UnityEngine::UIElements::Background, ::System::Int32, ::System::Int32, ::System::Func_2<::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_STARTTRANSITION_OFFSET))(this, B57A48BA7F25F541, E1266DED78409A6E, EEEB0E5079AE240B, BCA1DC94B7F0D82B, EA1E3C2C7691950C, F9ECB18276E254E1, A2E1496A1B08B9B3);
		}

		::System::Boolean StartTransition_1(::UnityEngine::UIElements::VisualElement* B57A48BA7F25F541, ::UnityEngine::UIElements::StyleSheets::StylePropertyId E1266DED78409A6E, ::UnityEngine::UIElements::BackgroundRepeat EEEB0E5079AE240B, ::UnityEngine::UIElements::BackgroundRepeat BCA1DC94B7F0D82B, ::System::Int32 EA1E3C2C7691950C, ::System::Int32 F9ECB18276E254E1, ::System::Func_2<::System::Single, ::System::Single>* A2E1496A1B08B9B3)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::BackgroundRepeat, ::UnityEngine::UIElements::BackgroundRepeat, ::System::Int32, ::System::Int32, ::System::Func_2<::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_STARTTRANSITION_1_OFFSET))(this, B57A48BA7F25F541, E1266DED78409A6E, EEEB0E5079AE240B, BCA1DC94B7F0D82B, EA1E3C2C7691950C, F9ECB18276E254E1, A2E1496A1B08B9B3);
		}

		::System::Boolean StartTransition_3(::UnityEngine::UIElements::VisualElement* B57A48BA7F25F541, ::UnityEngine::UIElements::StyleSheets::StylePropertyId E1266DED78409A6E, ::UnityEngine::UIElements::Translate EEEB0E5079AE240B, ::UnityEngine::UIElements::Translate BCA1DC94B7F0D82B, ::System::Int32 EA1E3C2C7691950C, ::System::Int32 F9ECB18276E254E1, ::System::Func_2<::System::Single, ::System::Single>* A2E1496A1B08B9B3)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::Translate, ::UnityEngine::UIElements::Translate, ::System::Int32, ::System::Int32, ::System::Func_2<::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_STARTTRANSITION_3_OFFSET))(this, B57A48BA7F25F541, E1266DED78409A6E, EEEB0E5079AE240B, BCA1DC94B7F0D82B, EA1E3C2C7691950C, F9ECB18276E254E1, A2E1496A1B08B9B3);
		}

		::System::Boolean StartTransition_4(::UnityEngine::UIElements::VisualElement* B57A48BA7F25F541, ::UnityEngine::UIElements::StyleSheets::StylePropertyId E1266DED78409A6E, ::UnityEngine::UIElements::TransformOrigin EEEB0E5079AE240B, ::UnityEngine::UIElements::TransformOrigin BCA1DC94B7F0D82B, ::System::Int32 EA1E3C2C7691950C, ::System::Int32 F9ECB18276E254E1, ::System::Func_2<::System::Single, ::System::Single>* A2E1496A1B08B9B3)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::TransformOrigin, ::UnityEngine::UIElements::TransformOrigin, ::System::Int32, ::System::Int32, ::System::Func_2<::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_STARTTRANSITION_4_OFFSET))(this, B57A48BA7F25F541, E1266DED78409A6E, EEEB0E5079AE240B, BCA1DC94B7F0D82B, EA1E3C2C7691950C, F9ECB18276E254E1, A2E1496A1B08B9B3);
		}

		::System::Boolean StartTransition_5(::UnityEngine::UIElements::VisualElement* B57A48BA7F25F541, ::UnityEngine::UIElements::StyleSheets::StylePropertyId E1266DED78409A6E, ::System::Int32 EEEB0E5079AE240B, ::System::Int32 BCA1DC94B7F0D82B, ::System::Int32 EA1E3C2C7691950C, ::System::Int32 F9ECB18276E254E1, ::System::Func_2<::System::Single, ::System::Single>* A2E1496A1B08B9B3)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Func_2<::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_STARTTRANSITION_5_OFFSET))(this, B57A48BA7F25F541, E1266DED78409A6E, EEEB0E5079AE240B, BCA1DC94B7F0D82B, EA1E3C2C7691950C, F9ECB18276E254E1, A2E1496A1B08B9B3);
		}

		::System::Void GetAllAnimations(::UnityEngine::UIElements::VisualElement* B57A48BA7F25F541, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::StylePropertyId>* B221BA28C2D60638)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::StylePropertyId>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_GETALLANIMATIONS_OFFSET))(this, B57A48BA7F25F541, B221BA28C2D60638);
		}

		::System::Boolean StartTransition_6(::UnityEngine::UIElements::VisualElement* B57A48BA7F25F541, ::UnityEngine::UIElements::StyleSheets::StylePropertyId E1266DED78409A6E, ::UnityEngine::UIElements::Length EEEB0E5079AE240B, ::UnityEngine::UIElements::Length BCA1DC94B7F0D82B, ::System::Int32 EA1E3C2C7691950C, ::System::Int32 F9ECB18276E254E1, ::System::Func_2<::System::Single, ::System::Single>* A2E1496A1B08B9B3)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::Length, ::UnityEngine::UIElements::Length, ::System::Int32, ::System::Int32, ::System::Func_2<::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_STARTTRANSITION_6_OFFSET))(this, B57A48BA7F25F541, E1266DED78409A6E, EEEB0E5079AE240B, BCA1DC94B7F0D82B, EA1E3C2C7691950C, F9ECB18276E254E1, A2E1496A1B08B9B3);
		}

		::System::Boolean StartTransition_7(::UnityEngine::UIElements::VisualElement* B57A48BA7F25F541, ::UnityEngine::UIElements::StyleSheets::StylePropertyId E1266DED78409A6E, ::UnityEngine::Color EEEB0E5079AE240B, ::UnityEngine::Color BCA1DC94B7F0D82B, ::System::Int32 EA1E3C2C7691950C, ::System::Int32 F9ECB18276E254E1, ::System::Func_2<::System::Single, ::System::Single>* A2E1496A1B08B9B3)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::Color, ::UnityEngine::Color, ::System::Int32, ::System::Int32, ::System::Func_2<::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_STARTTRANSITION_7_OFFSET))(this, B57A48BA7F25F541, E1266DED78409A6E, EEEB0E5079AE240B, BCA1DC94B7F0D82B, EA1E3C2C7691950C, F9ECB18276E254E1, A2E1496A1B08B9B3);
		}

		::System::Void CancelAnimation(::UnityEngine::UIElements::VisualElement* B57A48BA7F25F541, ::UnityEngine::UIElements::StyleSheets::StylePropertyId F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_CANCELANIMATION_OFFSET))(this, B57A48BA7F25F541, F91819856C862CCF);
		}

		::System::Boolean StartTransition_8(::UnityEngine::UIElements::VisualElement* B57A48BA7F25F541, ::UnityEngine::UIElements::StyleSheets::StylePropertyId E1266DED78409A6E, ::System::Single EEEB0E5079AE240B, ::System::Single BCA1DC94B7F0D82B, ::System::Int32 EA1E3C2C7691950C, ::System::Int32 F9ECB18276E254E1, ::System::Func_2<::System::Single, ::System::Single>* A2E1496A1B08B9B3)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, ::System::Func_2<::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_STARTTRANSITION_8_OFFSET))(this, B57A48BA7F25F541, E1266DED78409A6E, EEEB0E5079AE240B, BCA1DC94B7F0D82B, EA1E3C2C7691950C, F9ECB18276E254E1, A2E1496A1B08B9B3);
		}

		::System::Boolean StartTransition_9(::UnityEngine::UIElements::VisualElement* B57A48BA7F25F541, ::UnityEngine::UIElements::StyleSheets::StylePropertyId E1266DED78409A6E, ::UnityEngine::UIElements::Scale EEEB0E5079AE240B, ::UnityEngine::UIElements::Scale BCA1DC94B7F0D82B, ::System::Int32 EA1E3C2C7691950C, ::System::Int32 F9ECB18276E254E1, ::System::Func_2<::System::Single, ::System::Single>* A2E1496A1B08B9B3)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::Scale, ::UnityEngine::UIElements::Scale, ::System::Int32, ::System::Int32, ::System::Func_2<::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_STARTTRANSITION_9_OFFSET))(this, B57A48BA7F25F541, E1266DED78409A6E, EEEB0E5079AE240B, BCA1DC94B7F0D82B, EA1E3C2C7691950C, F9ECB18276E254E1, A2E1496A1B08B9B3);
		}

		::System::Boolean StartTransition_10(::UnityEngine::UIElements::VisualElement* B57A48BA7F25F541, ::UnityEngine::UIElements::StyleSheets::StylePropertyId E1266DED78409A6E, ::UnityEngine::UIElements::BackgroundSize EEEB0E5079AE240B, ::UnityEngine::UIElements::BackgroundSize BCA1DC94B7F0D82B, ::System::Int32 EA1E3C2C7691950C, ::System::Int32 F9ECB18276E254E1, ::System::Func_2<::System::Single, ::System::Single>* A2E1496A1B08B9B3)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::BackgroundSize, ::UnityEngine::UIElements::BackgroundSize, ::System::Int32, ::System::Int32, ::System::Func_2<::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_STARTTRANSITION_10_OFFSET))(this, B57A48BA7F25F541, E1266DED78409A6E, EEEB0E5079AE240B, BCA1DC94B7F0D82B, EA1E3C2C7691950C, F9ECB18276E254E1, A2E1496A1B08B9B3);
		}

		::System::Boolean StartTransition_11(::UnityEngine::UIElements::VisualElement* B57A48BA7F25F541, ::UnityEngine::UIElements::StyleSheets::StylePropertyId E1266DED78409A6E, ::UnityEngine::UIElements::BackgroundPosition EEEB0E5079AE240B, ::UnityEngine::UIElements::BackgroundPosition BCA1DC94B7F0D82B, ::System::Int32 EA1E3C2C7691950C, ::System::Int32 F9ECB18276E254E1, ::System::Func_2<::System::Single, ::System::Single>* A2E1496A1B08B9B3)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::BackgroundPosition, ::UnityEngine::UIElements::BackgroundPosition, ::System::Int32, ::System::Int32, ::System::Func_2<::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_STARTTRANSITION_11_OFFSET))(this, B57A48BA7F25F541, E1266DED78409A6E, EEEB0E5079AE240B, BCA1DC94B7F0D82B, EA1E3C2C7691950C, F9ECB18276E254E1, A2E1496A1B08B9B3);
		}

		::System::Void UpdateAnimation(::UnityEngine::UIElements::VisualElement* B57A48BA7F25F541, ::UnityEngine::UIElements::StyleSheets::StylePropertyId F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_UPDATEANIMATION_OFFSET))(this, B57A48BA7F25F541, F91819856C862CCF);
		}

		::System::Boolean StartTransition_12(::UnityEngine::UIElements::VisualElement* B57A48BA7F25F541, ::UnityEngine::UIElements::StyleSheets::StylePropertyId E1266DED78409A6E, ::UnityEngine::UIElements::TextShadow EEEB0E5079AE240B, ::UnityEngine::UIElements::TextShadow BCA1DC94B7F0D82B, ::System::Int32 EA1E3C2C7691950C, ::System::Int32 F9ECB18276E254E1, ::System::Func_2<::System::Single, ::System::Single>* A2E1496A1B08B9B3)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::TextShadow, ::UnityEngine::UIElements::TextShadow, ::System::Int32, ::System::Int32, ::System::Func_2<::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_STARTTRANSITION_12_OFFSET))(this, B57A48BA7F25F541, E1266DED78409A6E, EEEB0E5079AE240B, BCA1DC94B7F0D82B, EA1E3C2C7691950C, F9ECB18276E254E1, A2E1496A1B08B9B3);
		}

		::System::Int64 CurrentTimeMs()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_CURRENTTIMEMS_OFFSET))(this);
		}

		::System::Boolean StartTransition_13(::UnityEngine::UIElements::VisualElement* B57A48BA7F25F541, ::UnityEngine::UIElements::StyleSheets::StylePropertyId E1266DED78409A6E, ::UnityEngine::UIElements::Rotate EEEB0E5079AE240B, ::UnityEngine::UIElements::Rotate BCA1DC94B7F0D82B, ::System::Int32 EA1E3C2C7691950C, ::System::Int32 F9ECB18276E254E1, ::System::Func_2<::System::Single, ::System::Single>* A2E1496A1B08B9B3)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::Rotate, ::UnityEngine::UIElements::Rotate, ::System::Int32, ::System::Int32, ::System::Func_2<::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_STARTTRANSITION_13_OFFSET))(this, B57A48BA7F25F541, E1266DED78409A6E, EEEB0E5079AE240B, BCA1DC94B7F0D82B, EA1E3C2C7691950C, F9ECB18276E254E1, A2E1496A1B08B9B3);
		}

		::System::Void CancelAllAnimations()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_CANCELALLANIMATIONS_OFFSET))(this);
		}

		::System::Boolean StartTransition_14(::UnityEngine::UIElements::VisualElement* B57A48BA7F25F541, ::UnityEngine::UIElements::StyleSheets::StylePropertyId E1266DED78409A6E, ::UnityEngine::Font* EEEB0E5079AE240B, ::UnityEngine::Font* BCA1DC94B7F0D82B, ::System::Int32 EA1E3C2C7691950C, ::System::Int32 F9ECB18276E254E1, ::System::Func_2<::System::Single, ::System::Single>* A2E1496A1B08B9B3)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::Font*, ::UnityEngine::Font*, ::System::Int32, ::System::Int32, ::System::Func_2<::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_STARTTRANSITION_14_OFFSET))(this, B57A48BA7F25F541, E1266DED78409A6E, EEEB0E5079AE240B, BCA1DC94B7F0D82B, EA1E3C2C7691950C, F9ECB18276E254E1, A2E1496A1B08B9B3);
		}

		::System::Boolean StartTransition_15(::UnityEngine::UIElements::VisualElement* B57A48BA7F25F541, ::UnityEngine::UIElements::StyleSheets::StylePropertyId E1266DED78409A6E, ::UnityEngine::UIElements::FontDefinition EEEB0E5079AE240B, ::UnityEngine::UIElements::FontDefinition BCA1DC94B7F0D82B, ::System::Int32 EA1E3C2C7691950C, ::System::Int32 F9ECB18276E254E1, ::System::Func_2<::System::Single, ::System::Single>* A2E1496A1B08B9B3)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::FontDefinition, ::UnityEngine::UIElements::FontDefinition, ::System::Int32, ::System::Int32, ::System::Func_2<::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_STARTTRANSITION_15_OFFSET))(this, B57A48BA7F25F541, E1266DED78409A6E, EEEB0E5079AE240B, BCA1DC94B7F0D82B, EA1E3C2C7691950C, F9ECB18276E254E1, A2E1496A1B08B9B3);
		}

		::System::Void CancelAllAnimations_1(::UnityEngine::UIElements::VisualElement* B57A48BA7F25F541)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_CANCELALLANIMATIONS_1_OFFSET))(this, B57A48BA7F25F541);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_UPDATE_OFFSET))(this);
		}
	};
}
