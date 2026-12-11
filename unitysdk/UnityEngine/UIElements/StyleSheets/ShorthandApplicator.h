#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/BackgroundPositionKeyword.h"
#include "unitysdk/UnityEngine/UIElements/EasingFunction.h"
#include "unitysdk/UnityEngine/UIElements/StylePropertyName.h"
#include "unitysdk/UnityEngine/UIElements/TimeValue.h"
#include "unitysdk/UnityEngine/UIElements/BackgroundPosition.h"
#include "unitysdk/UnityEngine/UIElements/BackgroundRepeat.h"
#include "unitysdk/UnityEngine/UIElements/BackgroundSize.h"
#include "unitysdk/UnityEngine/UIElements/ComputedStyle.h"
#include "unitysdk/UnityEngine/UIElements/Length.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements::StyleSheets { class StylePropertyReader; }

#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_APPLYBACKGROUNDPOSITION_OFFSET UNITYSDK_OFFSET(0x152EA470)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_APPLYBORDERCOLOR_OFFSET UNITYSDK_OFFSET(0x152E9170)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_APPLYBORDERRADIUS_OFFSET UNITYSDK_OFFSET(0x152E9AB0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_APPLYBORDERWIDTH_OFFSET UNITYSDK_OFFSET(0x152E9260)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_APPLYFLEX_OFFSET UNITYSDK_OFFSET(0x152E94C0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_APPLYMARGIN_OFFSET UNITYSDK_OFFSET(0x152E9080)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_APPLYPADDING_OFFSET UNITYSDK_OFFSET(0x152E8F90)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_APPLYTRANSITION_OFFSET UNITYSDK_OFFSET(0x152E8D00)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_APPLYUNITYBACKGROUNDSCALEMODE_OFFSET UNITYSDK_OFFSET(0x152E9950)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_APPLYUNITYTEXTOUTLINE_OFFSET UNITYSDK_OFFSET(0x152E9770)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_COMPILEBACKGROUNDPOSITION_OFFSET UNITYSDK_OFFSET(0x152E9E60)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_COMPILEBORDERRADIUS_OFFSET UNITYSDK_OFFSET(0x152E9C30)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_COMPILEBOXAREA_1_OFFSET UNITYSDK_OFFSET(0x152E8E80)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_COMPILEBOXAREA_2_OFFSET UNITYSDK_OFFSET(0x152E93E0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_COMPILEBOXAREA_OFFSET UNITYSDK_OFFSET(0x152E7D20)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_COMPILEFLEXSHORTHAND_OFFSET UNITYSDK_OFFSET(0x152E77A0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_COMPILETEXTOUTLINE_OFFSET UNITYSDK_OFFSET(0x152E9810)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_COMPILETRANSITION_OFFSET UNITYSDK_OFFSET(0x152E8060)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_COMPILEUNITYBACKGROUNDSCALEMODE_OFFSET UNITYSDK_OFFSET(0x152E9A30)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x152E9580)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR__COMPILEBACKGROUNDPOSITION_G__SWAPKEYWORD_16_0_OFFSET UNITYSDK_OFFSET(0x152E7D10)

namespace UnityEngine::UIElements::StyleSheets
{
	inline static constexpr unsigned int ShorthandApplicator_TypeDefinitionIndex = 49340;

	class ShorthandApplicator : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::UIElements::EasingFunction>** StaticGet_s_TransitionTimingFunctionList()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::UIElements::EasingFunction>**)Il2CppClass::FromTypeDefinitionIndex(ShorthandApplicator_TypeDefinitionIndex)->GetStaticField(0x2B9A0, 2);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::UIElements::StylePropertyName>** StaticGet_s_TransitionPropertyList()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::UIElements::StylePropertyName>**)Il2CppClass::FromTypeDefinitionIndex(ShorthandApplicator_TypeDefinitionIndex)->GetStaticField(0x2B9A8, 2);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::UIElements::TimeValue>** StaticGet_s_TransitionDelayList()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::UIElements::TimeValue>**)Il2CppClass::FromTypeDefinitionIndex(ShorthandApplicator_TypeDefinitionIndex)->GetStaticField(0x2B9B0, 2);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::UIElements::TimeValue>** StaticGet_s_TransitionDurationList()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::UIElements::TimeValue>**)Il2CppClass::FromTypeDefinitionIndex(ShorthandApplicator_TypeDefinitionIndex)->GetStaticField(0x2B9B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR__CCTOR_OFFSET))();
		}

		static ::System::Boolean CompileFlexShorthand(::UnityEngine::UIElements::StyleSheets::StylePropertyReader* E7463CBF5EA2F720, ::System::Single& E45309E175DE9335, ::System::Single& BF8A88938C26366C, ::UnityEngine::UIElements::Length& E799ADC9C158D3FF)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::StyleSheets::StylePropertyReader*, ::System::Single&, ::System::Single&, ::UnityEngine::UIElements::Length&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_COMPILEFLEXSHORTHAND_OFFSET))(E7463CBF5EA2F720, E45309E175DE9335, BF8A88938C26366C, E799ADC9C158D3FF);
		}

		static ::System::Void _CompileBackgroundPosition_g__SwapKeyword_16_0(::UnityEngine::UIElements::BackgroundPositionKeyword& BF834F5665C88EA2, ::UnityEngine::UIElements::BackgroundPositionKeyword& E127E220E7FA5ED0)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::BackgroundPositionKeyword&, ::UnityEngine::UIElements::BackgroundPositionKeyword&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR__COMPILEBACKGROUNDPOSITION_G__SWAPKEYWORD_16_0_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Void CompileBoxArea(::UnityEngine::UIElements::StyleSheets::StylePropertyReader* E7463CBF5EA2F720, ::UnityEngine::Color& B431320FF5BB419B, ::UnityEngine::Color& EE5C8537E55DE083, ::UnityEngine::Color& EB393CFEBF10E7CF, ::UnityEngine::Color& FCE701EDA934F910)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::StyleSheets::StylePropertyReader*, ::UnityEngine::Color&, ::UnityEngine::Color&, ::UnityEngine::Color&, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_COMPILEBOXAREA_OFFSET))(E7463CBF5EA2F720, B431320FF5BB419B, EE5C8537E55DE083, EB393CFEBF10E7CF, FCE701EDA934F910);
		}

		static ::System::Void CompileTransition(::UnityEngine::UIElements::StyleSheets::StylePropertyReader* E7463CBF5EA2F720, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::TimeValue>*& ADCC654C5410FDE7, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::TimeValue>*& F861062C82BE5AEC, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::StylePropertyName>*& B10C1FDBC865207A, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::EasingFunction>*& B1785107D01A4EE2)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::StyleSheets::StylePropertyReader*, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::TimeValue>*&, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::TimeValue>*&, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::StylePropertyName>*&, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::EasingFunction>*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_COMPILETRANSITION_OFFSET))(E7463CBF5EA2F720, ADCC654C5410FDE7, F861062C82BE5AEC, B10C1FDBC865207A, B1785107D01A4EE2);
		}

		static ::System::Void ApplyTransition(::UnityEngine::UIElements::StyleSheets::StylePropertyReader* E7463CBF5EA2F720, ::UnityEngine::UIElements::ComputedStyle& A78146067F432B3F)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::StyleSheets::StylePropertyReader*, ::UnityEngine::UIElements::ComputedStyle&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_APPLYTRANSITION_OFFSET))(E7463CBF5EA2F720, A78146067F432B3F);
		}

		static ::System::Void CompileBoxArea_1(::UnityEngine::UIElements::StyleSheets::StylePropertyReader* E7463CBF5EA2F720, ::UnityEngine::UIElements::Length& B431320FF5BB419B, ::UnityEngine::UIElements::Length& EE5C8537E55DE083, ::UnityEngine::UIElements::Length& EB393CFEBF10E7CF, ::UnityEngine::UIElements::Length& FCE701EDA934F910)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::StyleSheets::StylePropertyReader*, ::UnityEngine::UIElements::Length&, ::UnityEngine::UIElements::Length&, ::UnityEngine::UIElements::Length&, ::UnityEngine::UIElements::Length&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_COMPILEBOXAREA_1_OFFSET))(E7463CBF5EA2F720, B431320FF5BB419B, EE5C8537E55DE083, EB393CFEBF10E7CF, FCE701EDA934F910);
		}

		static ::System::Void ApplyPadding(::UnityEngine::UIElements::StyleSheets::StylePropertyReader* E7463CBF5EA2F720, ::UnityEngine::UIElements::ComputedStyle& A78146067F432B3F)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::StyleSheets::StylePropertyReader*, ::UnityEngine::UIElements::ComputedStyle&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_APPLYPADDING_OFFSET))(E7463CBF5EA2F720, A78146067F432B3F);
		}

		static ::System::Void ApplyMargin(::UnityEngine::UIElements::StyleSheets::StylePropertyReader* E7463CBF5EA2F720, ::UnityEngine::UIElements::ComputedStyle& A78146067F432B3F)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::StyleSheets::StylePropertyReader*, ::UnityEngine::UIElements::ComputedStyle&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_APPLYMARGIN_OFFSET))(E7463CBF5EA2F720, A78146067F432B3F);
		}

		static ::System::Void ApplyBorderColor(::UnityEngine::UIElements::StyleSheets::StylePropertyReader* E7463CBF5EA2F720, ::UnityEngine::UIElements::ComputedStyle& A78146067F432B3F)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::StyleSheets::StylePropertyReader*, ::UnityEngine::UIElements::ComputedStyle&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_APPLYBORDERCOLOR_OFFSET))(E7463CBF5EA2F720, A78146067F432B3F);
		}

		static ::System::Void ApplyBorderWidth(::UnityEngine::UIElements::StyleSheets::StylePropertyReader* E7463CBF5EA2F720, ::UnityEngine::UIElements::ComputedStyle& A78146067F432B3F)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::StyleSheets::StylePropertyReader*, ::UnityEngine::UIElements::ComputedStyle&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_APPLYBORDERWIDTH_OFFSET))(E7463CBF5EA2F720, A78146067F432B3F);
		}

		static ::System::Void ApplyFlex(::UnityEngine::UIElements::StyleSheets::StylePropertyReader* E7463CBF5EA2F720, ::UnityEngine::UIElements::ComputedStyle& A78146067F432B3F)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::StyleSheets::StylePropertyReader*, ::UnityEngine::UIElements::ComputedStyle&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_APPLYFLEX_OFFSET))(E7463CBF5EA2F720, A78146067F432B3F);
		}

		static ::System::Void ApplyUnityTextOutline(::UnityEngine::UIElements::StyleSheets::StylePropertyReader* E7463CBF5EA2F720, ::UnityEngine::UIElements::ComputedStyle& A78146067F432B3F)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::StyleSheets::StylePropertyReader*, ::UnityEngine::UIElements::ComputedStyle&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_APPLYUNITYTEXTOUTLINE_OFFSET))(E7463CBF5EA2F720, A78146067F432B3F);
		}

		static ::System::Void CompileBoxArea_2(::UnityEngine::UIElements::StyleSheets::StylePropertyReader* E7463CBF5EA2F720, ::System::Single& B431320FF5BB419B, ::System::Single& EE5C8537E55DE083, ::System::Single& EB393CFEBF10E7CF, ::System::Single& FCE701EDA934F910)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::StyleSheets::StylePropertyReader*, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_COMPILEBOXAREA_2_OFFSET))(E7463CBF5EA2F720, B431320FF5BB419B, EE5C8537E55DE083, EB393CFEBF10E7CF, FCE701EDA934F910);
		}

		static ::System::Void ApplyUnityBackgroundScaleMode(::UnityEngine::UIElements::StyleSheets::StylePropertyReader* E7463CBF5EA2F720, ::UnityEngine::UIElements::ComputedStyle& A78146067F432B3F)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::StyleSheets::StylePropertyReader*, ::UnityEngine::UIElements::ComputedStyle&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_APPLYUNITYBACKGROUNDSCALEMODE_OFFSET))(E7463CBF5EA2F720, A78146067F432B3F);
		}

		static ::System::Void ApplyBorderRadius(::UnityEngine::UIElements::StyleSheets::StylePropertyReader* E7463CBF5EA2F720, ::UnityEngine::UIElements::ComputedStyle& A78146067F432B3F)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::StyleSheets::StylePropertyReader*, ::UnityEngine::UIElements::ComputedStyle&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_APPLYBORDERRADIUS_OFFSET))(E7463CBF5EA2F720, A78146067F432B3F);
		}

		static ::System::Void CompileUnityBackgroundScaleMode(::UnityEngine::UIElements::StyleSheets::StylePropertyReader* E7463CBF5EA2F720, ::UnityEngine::UIElements::BackgroundPosition& A46BB8FDEF22EA13, ::UnityEngine::UIElements::BackgroundPosition& AB9554435A27C474, ::UnityEngine::UIElements::BackgroundRepeat& BA20EB68C742CA38, ::UnityEngine::UIElements::BackgroundSize& E5F1B76E64607175)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::StyleSheets::StylePropertyReader*, ::UnityEngine::UIElements::BackgroundPosition&, ::UnityEngine::UIElements::BackgroundPosition&, ::UnityEngine::UIElements::BackgroundRepeat&, ::UnityEngine::UIElements::BackgroundSize&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_COMPILEUNITYBACKGROUNDSCALEMODE_OFFSET))(E7463CBF5EA2F720, A46BB8FDEF22EA13, AB9554435A27C474, BA20EB68C742CA38, E5F1B76E64607175);
		}

		static ::System::Void CompileBorderRadius(::UnityEngine::UIElements::StyleSheets::StylePropertyReader* E7463CBF5EA2F720, ::UnityEngine::UIElements::Length& B431320FF5BB419B, ::UnityEngine::UIElements::Length& EE5C8537E55DE083, ::UnityEngine::UIElements::Length& EB393CFEBF10E7CF, ::UnityEngine::UIElements::Length& FCE701EDA934F910)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::StyleSheets::StylePropertyReader*, ::UnityEngine::UIElements::Length&, ::UnityEngine::UIElements::Length&, ::UnityEngine::UIElements::Length&, ::UnityEngine::UIElements::Length&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_COMPILEBORDERRADIUS_OFFSET))(E7463CBF5EA2F720, B431320FF5BB419B, EE5C8537E55DE083, EB393CFEBF10E7CF, FCE701EDA934F910);
		}

		static ::System::Void CompileTextOutline(::UnityEngine::UIElements::StyleSheets::StylePropertyReader* E7463CBF5EA2F720, ::UnityEngine::Color& F37A967BA6C74B3A, ::System::Single& F8CE2CB1DAEB4E94)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::StyleSheets::StylePropertyReader*, ::UnityEngine::Color&, ::System::Single&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_COMPILETEXTOUTLINE_OFFSET))(E7463CBF5EA2F720, F37A967BA6C74B3A, F8CE2CB1DAEB4E94);
		}

		static ::System::Void CompileBackgroundPosition(::UnityEngine::UIElements::StyleSheets::StylePropertyReader* E7463CBF5EA2F720, ::UnityEngine::UIElements::BackgroundPosition& A46BB8FDEF22EA13, ::UnityEngine::UIElements::BackgroundPosition& AB9554435A27C474)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::StyleSheets::StylePropertyReader*, ::UnityEngine::UIElements::BackgroundPosition&, ::UnityEngine::UIElements::BackgroundPosition&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_COMPILEBACKGROUNDPOSITION_OFFSET))(E7463CBF5EA2F720, A46BB8FDEF22EA13, AB9554435A27C474);
		}

		static ::System::Void ApplyBackgroundPosition(::UnityEngine::UIElements::StyleSheets::StylePropertyReader* E7463CBF5EA2F720, ::UnityEngine::UIElements::ComputedStyle& A78146067F432B3F)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::StyleSheets::StylePropertyReader*, ::UnityEngine::UIElements::ComputedStyle&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SHORTHANDAPPLICATOR_APPLYBACKGROUNDPOSITION_OFFSET))(E7463CBF5EA2F720, A78146067F432B3F);
		}
	};
}
