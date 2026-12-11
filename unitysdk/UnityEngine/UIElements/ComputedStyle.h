#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/StylePropertyId.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/StylePropertyValue.h"
#include "unitysdk/UnityEngine/UIElements/Align.h"
#include "unitysdk/UnityEngine/UIElements/ComputedTransitionProperty.h"
#include "unitysdk/UnityEngine/UIElements/DisplayStyle.h"
#include "unitysdk/UnityEngine/UIElements/FlexDirection.h"
#include "unitysdk/UnityEngine/UIElements/InheritedData.h"
#include "unitysdk/UnityEngine/UIElements/Justify.h"
#include "unitysdk/UnityEngine/UIElements/LayoutData.h"
#include "unitysdk/UnityEngine/UIElements/OverflowClipBox.h"
#include "unitysdk/UnityEngine/UIElements/OverflowInternal.h"
#include "unitysdk/UnityEngine/UIElements/Position.h"
#include "unitysdk/UnityEngine/UIElements/RareData.h"
#include "unitysdk/UnityEngine/UIElements/StyleDataRef_1.h"
#include "unitysdk/UnityEngine/UIElements/StyleKeyword.h"
#include "unitysdk/UnityEngine/UIElements/TextOverflow.h"
#include "unitysdk/UnityEngine/UIElements/TextOverflowPosition.h"
#include "unitysdk/UnityEngine/UIElements/TransformData.h"
#include "unitysdk/UnityEngine/UIElements/TransitionData.h"
#include "unitysdk/UnityEngine/UIElements/VersionChangeType.h"
#include "unitysdk/UnityEngine/UIElements/Visibility.h"
#include "unitysdk/UnityEngine/UIElements/VisualData.h"
#include "unitysdk/UnityEngine/UIElements/WhiteSpace.h"
#include "unitysdk/UnityEngine/UIElements/Wrap.h"
#include "unitysdk/UnityEngine/FontStyle.h"
#include "unitysdk/UnityEngine/TextAnchor.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/StyleValue.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/StyleValueManaged.h"
#include "unitysdk/UnityEngine/UIElements/Background.h"
#include "unitysdk/UnityEngine/UIElements/BackgroundPosition.h"
#include "unitysdk/UnityEngine/UIElements/BackgroundRepeat.h"
#include "unitysdk/UnityEngine/UIElements/BackgroundSize.h"
#include "unitysdk/UnityEngine/UIElements/Cursor.h"
#include "unitysdk/UnityEngine/UIElements/EasingFunction.h"
#include "unitysdk/UnityEngine/UIElements/FontDefinition.h"
#include "unitysdk/UnityEngine/UIElements/Length.h"
#include "unitysdk/UnityEngine/UIElements/Rotate.h"
#include "unitysdk/UnityEngine/UIElements/Scale.h"
#include "unitysdk/UnityEngine/UIElements/StylePropertyName.h"
#include "unitysdk/UnityEngine/UIElements/StyleTextShadow.h"
#include "unitysdk/UnityEngine/UIElements/StyleTranslate.h"
#include "unitysdk/UnityEngine/UIElements/TextShadow.h"
#include "unitysdk/UnityEngine/UIElements/TimeValue.h"
#include "unitysdk/UnityEngine/UIElements/TransformOrigin.h"
#include "unitysdk/UnityEngine/UIElements/Translate.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Font; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements::StyleSheets { class StylePropertyReader; }
namespace UnityEngine::Yoga { class YogaNode; }

#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_ACQUIRE_OFFSET UNITYSDK_OFFSET(0x1528E220)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYALLPROPERTYINITIAL_OFFSET UNITYSDK_OFFSET(0x152BC240)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYCUSTOMSTYLEPROPERTY_OFFSET UNITYSDK_OFFSET(0x152ADC40)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYFROMCOMPUTEDSTYLE_OFFSET UNITYSDK_OFFSET(0x152B3880)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYGLOBALKEYWORD_1_OFFSET UNITYSDK_OFFSET(0x152BC040)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYGLOBALKEYWORD_OFFSET UNITYSDK_OFFSET(0x152A91E0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYINITIALVALUE_1_OFFSET UNITYSDK_OFFSET(0x152BC530)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYINITIALVALUE_OFFSET UNITYSDK_OFFSET(0x152A97C0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTIES_OFFSET UNITYSDK_OFFSET(0x152BB090)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTYANIMATION_10_OFFSET UNITYSDK_OFFSET(0x152C2840)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTYANIMATION_11_OFFSET UNITYSDK_OFFSET(0x152C2AC0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTYANIMATION_12_OFFSET UNITYSDK_OFFSET(0x152C2BF0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTYANIMATION_13_OFFSET UNITYSDK_OFFSET(0x152C3400)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTYANIMATION_14_OFFSET UNITYSDK_OFFSET(0x152C3680)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTYANIMATION_1_OFFSET UNITYSDK_OFFSET(0x152A9260)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTYANIMATION_2_OFFSET UNITYSDK_OFFSET(0x152ADB10)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTYANIMATION_3_OFFSET UNITYSDK_OFFSET(0x152B32B0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTYANIMATION_4_OFFSET UNITYSDK_OFFSET(0x152B34E0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTYANIMATION_5_OFFSET UNITYSDK_OFFSET(0x152B3630)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTYANIMATION_6_OFFSET UNITYSDK_OFFSET(0x152B3750)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTYANIMATION_7_OFFSET UNITYSDK_OFFSET(0x152B4910)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTYANIMATION_8_OFFSET UNITYSDK_OFFSET(0x152B5320)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTYANIMATION_9_OFFSET UNITYSDK_OFFSET(0x152C2640)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTYANIMATION_OFFSET UNITYSDK_OFFSET(0x152A8B50)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYSTYLEBACKGROUNDSIZE_OFFSET UNITYSDK_OFFSET(0x152B5700)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYSTYLECURSOR_OFFSET UNITYSDK_OFFSET(0x152A9460)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYSTYLEROTATE_OFFSET UNITYSDK_OFFSET(0x152BC610)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYSTYLESCALE_OFFSET UNITYSDK_OFFSET(0x152B3610)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYSTYLETEXTSHADOW_OFFSET UNITYSDK_OFFSET(0x152B48E0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYSTYLETRANSFORMORIGIN_OFFSET UNITYSDK_OFFSET(0x152A94B0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYSTYLETRANSLATE_OFFSET UNITYSDK_OFFSET(0x152C2A90)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYSTYLEVALUEMANAGED_OFFSET UNITYSDK_OFFSET(0x152A8C80)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYSTYLEVALUE_OFFSET UNITYSDK_OFFSET(0x152B2AA0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYUNSETVALUE_1_OFFSET UNITYSDK_OFFSET(0x152B2940)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYUNSETVALUE_OFFSET UNITYSDK_OFFSET(0x152A94E0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_COMPARECHANGES_OFFSET UNITYSDK_OFFSET(0x1529E2E0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_COPYFROM_OFFSET UNITYSDK_OFFSET(0x1529F450)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_CREATEINITIAL_OFFSET UNITYSDK_OFFSET(0x1528DB90)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_CREATE_OFFSET UNITYSDK_OFFSET(0x152B4730)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_FINALIZEAPPLY_OFFSET UNITYSDK_OFFSET(0x152C2980)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_ALIGNCONTENT_OFFSET UNITYSDK_OFFSET(0x152A9240)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_ALIGNITEMS_OFFSET UNITYSDK_OFFSET(0x152ADF20)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_ALIGNSELF_OFFSET UNITYSDK_OFFSET(0x152ADF40)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BACKGROUNDCOLOR_OFFSET UNITYSDK_OFFSET(0x152A44F0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BACKGROUNDIMAGE_OFFSET UNITYSDK_OFFSET(0x152AE020)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BACKGROUNDPOSITIONX_OFFSET UNITYSDK_OFFSET(0x152AE050)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BACKGROUNDPOSITIONY_OFFSET UNITYSDK_OFFSET(0x152AE080)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BACKGROUNDREPEAT_OFFSET UNITYSDK_OFFSET(0x152AE0B0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BACKGROUNDSIZE_OFFSET UNITYSDK_OFFSET(0x152A9210)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BORDERBOTTOMCOLOR_OFFSET UNITYSDK_OFFSET(0x15292A90)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BORDERBOTTOMLEFTRADIUS_OFFSET UNITYSDK_OFFSET(0x152975B0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BORDERBOTTOMRIGHTRADIUS_OFFSET UNITYSDK_OFFSET(0x15299F90)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BORDERBOTTOMWIDTH_OFFSET UNITYSDK_OFFSET(0x152ADFA0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BORDERLEFTCOLOR_OFFSET UNITYSDK_OFFSET(0x15299190)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BORDERLEFTWIDTH_OFFSET UNITYSDK_OFFSET(0x152ADFC0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BORDERRIGHTCOLOR_OFFSET UNITYSDK_OFFSET(0x15292B50)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BORDERRIGHTWIDTH_OFFSET UNITYSDK_OFFSET(0x152ADFE0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BORDERTOPCOLOR_OFFSET UNITYSDK_OFFSET(0x15290A00)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BORDERTOPLEFTRADIUS_OFFSET UNITYSDK_OFFSET(0x1529F970)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BORDERTOPRIGHTRADIUS_OFFSET UNITYSDK_OFFSET(0x15292AF0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BORDERTOPWIDTH_OFFSET UNITYSDK_OFFSET(0x152AE000)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BOTTOM_OFFSET UNITYSDK_OFFSET(0x152ADDC0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_COLOR_OFFSET UNITYSDK_OFFSET(0x15297600)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_CURSOR_OFFSET UNITYSDK_OFFSET(0x15297E80)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_CUSTOMPROPERTIESCOUNT_OFFSET UNITYSDK_OFFSET(0x152C2820)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_DISPLAY_OFFSET UNITYSDK_OFFSET(0x15296730)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_FLEXBASIS_OFFSET UNITYSDK_OFFSET(0x152A9440)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_FLEXDIRECTION_OFFSET UNITYSDK_OFFSET(0x15297ED0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_FLEXGROW_OFFSET UNITYSDK_OFFSET(0x15294780)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_FLEXSHRINK_OFFSET UNITYSDK_OFFSET(0x1528F2B0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_FLEXWRAP_OFFSET UNITYSDK_OFFSET(0x152ADD80)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_FONTSIZE_OFFSET UNITYSDK_OFFSET(0x152739B0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_HASTRANSITION_OFFSET UNITYSDK_OFFSET(0x152B2920)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x152A87D0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_JUSTIFYCONTENT_OFFSET UNITYSDK_OFFSET(0x152ADDA0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_LEFT_OFFSET UNITYSDK_OFFSET(0x152ADDE0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_LETTERSPACING_OFFSET UNITYSDK_OFFSET(0x152A9710)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_MARGINBOTTOM_OFFSET UNITYSDK_OFFSET(0x152ADEC0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_MARGINLEFT_OFFSET UNITYSDK_OFFSET(0x152ADEE0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_MARGINRIGHT_OFFSET UNITYSDK_OFFSET(0x152A9420)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_MARGINTOP_OFFSET UNITYSDK_OFFSET(0x152ADF00)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_MAXHEIGHT_OFFSET UNITYSDK_OFFSET(0x152ADF60)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_MAXWIDTH_OFFSET UNITYSDK_OFFSET(0x152ADF80)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_MINHEIGHT_OFFSET UNITYSDK_OFFSET(0x152A54E0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_MINWIDTH_OFFSET UNITYSDK_OFFSET(0x1529FC20)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_OPACITY_OFFSET UNITYSDK_OFFSET(0x152A3720)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_OVERFLOW_OFFSET UNITYSDK_OFFSET(0x152A5BB0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_PADDINGBOTTOM_OFFSET UNITYSDK_OFFSET(0x152ADE40)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_PADDINGLEFT_OFFSET UNITYSDK_OFFSET(0x152ADE60)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_PADDINGRIGHT_OFFSET UNITYSDK_OFFSET(0x152ADE80)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_PADDINGTOP_OFFSET UNITYSDK_OFFSET(0x152ADEA0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x152A8810)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0x152ADE00)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_ROTATE_OFFSET UNITYSDK_OFFSET(0x15291EF0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_SCALE_OFFSET UNITYSDK_OFFSET(0x15291F20)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_TEXTOVERFLOW_OFFSET UNITYSDK_OFFSET(0x152ADAF0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_TEXTSHADOW_OFFSET UNITYSDK_OFFSET(0x152A9730)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_TOP_OFFSET UNITYSDK_OFFSET(0x152ADE20)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_TRANSFORMORIGIN_OFFSET UNITYSDK_OFFSET(0x152987B0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_TRANSITIONDELAY_OFFSET UNITYSDK_OFFSET(0x152B5730)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_TRANSITIONDURATION_OFFSET UNITYSDK_OFFSET(0x152B4710)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_TRANSITIONPROPERTY_OFFSET UNITYSDK_OFFSET(0x152AE130)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_TRANSITIONTIMINGFUNCTION_OFFSET UNITYSDK_OFFSET(0x152C2A70)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_TRANSLATE_OFFSET UNITYSDK_OFFSET(0x15291360)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_UNITYBACKGROUNDIMAGETINTCOLOR_OFFSET UNITYSDK_OFFSET(0x152A4D20)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_UNITYFONTDEFINITION_OFFSET UNITYSDK_OFFSET(0x152739F0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_UNITYFONTSTYLEANDWEIGHT_OFFSET UNITYSDK_OFFSET(0x152A9490)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_UNITYFONT_OFFSET UNITYSDK_OFFSET(0x152739D0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_UNITYOVERFLOWCLIPBOX_OFFSET UNITYSDK_OFFSET(0x152A5310)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_UNITYPARAGRAPHSPACING_OFFSET UNITYSDK_OFFSET(0x152A87F0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_UNITYSLICEBOTTOM_OFFSET UNITYSDK_OFFSET(0x152AE0D0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_UNITYSLICELEFT_OFFSET UNITYSDK_OFFSET(0x152916A0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_UNITYSLICERIGHT_OFFSET UNITYSDK_OFFSET(0x152A52E0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_UNITYSLICESCALE_OFFSET UNITYSDK_OFFSET(0x152A4410)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_UNITYSLICETOP_OFFSET UNITYSDK_OFFSET(0x152AE0F0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_UNITYTEXTALIGN_OFFSET UNITYSDK_OFFSET(0x152A9760)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_UNITYTEXTOUTLINECOLOR_OFFSET UNITYSDK_OFFSET(0x1529D700)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_UNITYTEXTOUTLINEWIDTH_OFFSET UNITYSDK_OFFSET(0x152A3010)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_UNITYTEXTOVERFLOWPOSITION_OFFSET UNITYSDK_OFFSET(0x152AE110)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_VISIBILITY_OFFSET UNITYSDK_OFFSET(0x1529DDE0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_WHITESPACE_OFFSET UNITYSDK_OFFSET(0x152A9780)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x152A8830)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_WORDSPACING_OFFSET UNITYSDK_OFFSET(0x152A97A0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_RELEASE_OFFSET UNITYSDK_OFFSET(0x152BC640)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_REMOVECUSTOMSTYLEPROPERTY_OFFSET UNITYSDK_OFFSET(0x152B2A00)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_RESETCOMPUTEDTRANSITIONS_OFFSET UNITYSDK_OFFSET(0x152A9200)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_STARTANIMATIONALLPROPERTY_OFFSET UNITYSDK_OFFSET(0x152AE150)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_STARTANIMATIONINLINETEXTSHADOW_OFFSET UNITYSDK_OFFSET(0x152BC6E0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_STARTANIMATIONINLINETRANSLATE_OFFSET UNITYSDK_OFFSET(0x152A8850)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_STARTANIMATIONINLINE_OFFSET UNITYSDK_OFFSET(0x152BC910)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_STARTANIMATION_OFFSET UNITYSDK_OFFSET(0x152B5750)
#define UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_SYNCWITHLAYOUT_OFFSET UNITYSDK_OFFSET(0x1529CBE0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ComputedStyle_TypeDefinitionIndex = 49221;

	struct alignas(8) ComputedStyle
	{
		::UnityEngine::UIElements::StyleDataRef_1<::UnityEngine::UIElements::InheritedData> inheritedData; // 0x10
		::UnityEngine::UIElements::StyleDataRef_1<::UnityEngine::UIElements::LayoutData> layoutData; // 0x18
		::UnityEngine::UIElements::StyleDataRef_1<::UnityEngine::UIElements::RareData> rareData; // 0x20
		::UnityEngine::UIElements::StyleDataRef_1<::UnityEngine::UIElements::TransformData> transformData; // 0x28
		::UnityEngine::UIElements::StyleDataRef_1<::UnityEngine::UIElements::TransitionData> transitionData; // 0x30
		::UnityEngine::UIElements::StyleDataRef_1<::UnityEngine::UIElements::VisualData> visualData; // 0x38
		::UnityEngine::Yoga::YogaNode* yogaNode; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::UIElements::StyleSheets::StylePropertyValue>* customProperties; // 0x48
		::System::Int64 matchingRulesHash; // 0x50
		::System::Single dpiScaling; // 0x58
		::System::Byte _padding0[0x4];
		::Il2CppArray<::UnityEngine::UIElements::ComputedTransitionProperty>* computedTransitions; // 0x60

		::UnityEngine::UIElements::Length get_height()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_HEIGHT_OFFSET))(this);
		}

		::UnityEngine::Color get_backgroundColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BACKGROUNDCOLOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::Length get_borderTopRightRadius()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BORDERTOPRIGHTRADIUS_OFFSET))(this);
		}

		::UnityEngine::UIElements::Length get_unityParagraphSpacing()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_UNITYPARAGRAPHSPACING_OFFSET))(this);
		}

		::UnityEngine::UIElements::Position get_position()
		{
			return ((::UnityEngine::UIElements::Position(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_POSITION_OFFSET))(this);
		}

		::UnityEngine::UIElements::Scale get_scale()
		{
			return ((::UnityEngine::UIElements::Scale(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_SCALE_OFFSET))(this);
		}

		::UnityEngine::UIElements::Length get_width()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_WIDTH_OFFSET))(this);
		}

		::UnityEngine::UIElements::Length get_minWidth()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_MINWIDTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean StartAnimationInlineTranslate(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E, ::UnityEngine::UIElements::ComputedStyle& A78146067F432B3F, ::UnityEngine::UIElements::StyleTranslate BFAFD74CBB7D4D8B, ::System::Int32 EA1E3C2C7691950C, ::System::Int32 F9ECB18276E254E1, ::System::Func_2<::System::Single, ::System::Single>* A2E1496A1B08B9B3)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::ComputedStyle&, ::UnityEngine::UIElements::StyleTranslate, ::System::Int32, ::System::Int32, ::System::Func_2<::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_STARTANIMATIONINLINETRANSLATE_OFFSET))(BB67C19784D6F00E, A78146067F432B3F, BFAFD74CBB7D4D8B, EA1E3C2C7691950C, F9ECB18276E254E1, A2E1496A1B08B9B3);
		}
		*/

		::System::Void ApplyPropertyAnimation(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::StyleSheets::StylePropertyId F91819856C862CCF, ::UnityEngine::UIElements::TextShadow ECDDFC3D05167075)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::TextShadow))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTYANIMATION_OFFSET))(this, F0C4ECA279DECEFD, F91819856C862CCF, ECDDFC3D05167075);
		}

		/*
		::System::Void ApplyStyleValueManaged(::UnityEngine::UIElements::StyleSheets::StyleValueManaged FB887E08BC95BB30, ::UnityEngine::UIElements::ComputedStyle& E46BA13A64B7D137)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::StyleValueManaged, ::UnityEngine::UIElements::ComputedStyle&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYSTYLEVALUEMANAGED_OFFSET))(this, FB887E08BC95BB30, E46BA13A64B7D137);
		}
		*/

		::UnityEngine::UIElements::Translate get_translate()
		{
			return ((::UnityEngine::UIElements::Translate(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_TRANSLATE_OFFSET))(this);
		}

		::UnityEngine::Color get_borderTopColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BORDERTOPCOLOR_OFFSET))(this);
		}

		::UnityEngine::Color get_borderLeftColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BORDERLEFTCOLOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::BackgroundSize get_backgroundSize()
		{
			return ((::UnityEngine::UIElements::BackgroundSize(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BACKGROUNDSIZE_OFFSET))(this);
		}

		::System::Void ResetComputedTransitions()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_RESETCOMPUTEDTRANSITIONS_OFFSET))(this);
		}

		::UnityEngine::UIElements::Align get_alignContent()
		{
			return ((::UnityEngine::UIElements::Align(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_ALIGNCONTENT_OFFSET))(this);
		}

		::System::Void ApplyPropertyAnimation_1(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::StyleSheets::StylePropertyId F91819856C862CCF, ::UnityEngine::UIElements::FontDefinition ECDDFC3D05167075)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::FontDefinition))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTYANIMATION_1_OFFSET))(this, F0C4ECA279DECEFD, F91819856C862CCF, ECDDFC3D05167075);
		}

		::UnityEngine::UIElements::Length get_marginRight()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_MARGINRIGHT_OFFSET))(this);
		}

		::UnityEngine::UIElements::Length get_flexBasis()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_FLEXBASIS_OFFSET))(this);
		}

		::System::Single get_unitySliceScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_UNITYSLICESCALE_OFFSET))(this);
		}

		::UnityEngine::UIElements::Rotate get_rotate()
		{
			return ((::UnityEngine::UIElements::Rotate(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_ROTATE_OFFSET))(this);
		}

		::System::Void ApplyStyleCursor(::UnityEngine::UIElements::Cursor ECBFB865CE617140)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Cursor))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYSTYLECURSOR_OFFSET))(this, ECBFB865CE617140);
		}

		::UnityEngine::FontStyle get_unityFontStyleAndWeight()
		{
			return ((::UnityEngine::FontStyle(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_UNITYFONTSTYLEANDWEIGHT_OFFSET))(this);
		}

		::System::Void ApplyStyleTransformOrigin(::UnityEngine::UIElements::TransformOrigin F9FFA2AEF93F2DFF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::TransformOrigin))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYSTYLETRANSFORMORIGIN_OFFSET))(this, F9FFA2AEF93F2DFF);
		}

		::UnityEngine::UIElements::Length get_borderTopLeftRadius()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BORDERTOPLEFTRADIUS_OFFSET))(this);
		}

		/*
		::System::Void ApplyUnsetValue(::UnityEngine::UIElements::StyleSheets::StylePropertyId F91819856C862CCF, ::UnityEngine::UIElements::ComputedStyle& E46BA13A64B7D137)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::ComputedStyle&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYUNSETVALUE_OFFSET))(this, F91819856C862CCF, E46BA13A64B7D137);
		}
		*/

		::UnityEngine::UIElements::TextOverflow get_textOverflow()
		{
			return ((::UnityEngine::UIElements::TextOverflow(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_TEXTOVERFLOW_OFFSET))(this);
		}

		::System::Void ApplyPropertyAnimation_2(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::StyleSheets::StylePropertyId F91819856C862CCF, ::UnityEngine::UIElements::Rotate ECDDFC3D05167075)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::Rotate))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTYANIMATION_2_OFFSET))(this, F0C4ECA279DECEFD, F91819856C862CCF, ECDDFC3D05167075);
		}

		::System::Void ApplyCustomStyleProperty(::UnityEngine::UIElements::StyleSheets::StylePropertyReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::StylePropertyReader*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYCUSTOMSTYLEPROPERTY_OFFSET))(this, E7463CBF5EA2F720);
		}

		/*
		static ::UnityEngine::UIElements::VersionChangeType CompareChanges(::UnityEngine::UIElements::ComputedStyle& EFF1A49B2A0B062F, ::UnityEngine::UIElements::ComputedStyle& B2FA2A8D8BA6CCE4)
		{
			return ((::UnityEngine::UIElements::VersionChangeType(*)(::UnityEngine::UIElements::ComputedStyle&, ::UnityEngine::UIElements::ComputedStyle&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_COMPARECHANGES_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::UnityEngine::UIElements::Length get_maxHeight()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_MAXHEIGHT_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::UIElements::StylePropertyName>* get_transitionProperty()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::UIElements::StylePropertyName>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_TRANSITIONPROPERTY_OFFSET))(this);
		}

		/*
		::System::Void CopyFrom(::UnityEngine::UIElements::ComputedStyle& EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ComputedStyle&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Int32 get_unitySliceRight()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_UNITYSLICERIGHT_OFFSET))(this);
		}

		/*
		static ::System::Boolean StartAnimationAllProperty(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E, ::UnityEngine::UIElements::ComputedStyle& F5104CC52FE31C92, ::UnityEngine::UIElements::ComputedStyle& F19B8A8AB8A385AB, ::System::Int32 EA1E3C2C7691950C, ::System::Int32 F9ECB18276E254E1, ::System::Func_2<::System::Single, ::System::Single>* A2E1496A1B08B9B3)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::ComputedStyle&, ::UnityEngine::UIElements::ComputedStyle&, ::System::Int32, ::System::Int32, ::System::Func_2<::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_STARTANIMATIONALLPROPERTY_OFFSET))(BB67C19784D6F00E, F5104CC52FE31C92, F19B8A8AB8A385AB, EA1E3C2C7691950C, F9ECB18276E254E1, A2E1496A1B08B9B3);
		}
		*/

		::UnityEngine::UIElements::Length get_paddingLeft()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_PADDINGLEFT_OFFSET))(this);
		}

		::System::Single get_borderTopWidth()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BORDERTOPWIDTH_OFFSET))(this);
		}

		::UnityEngine::UIElements::TextShadow get_textShadow()
		{
			return ((::UnityEngine::UIElements::TextShadow(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_TEXTSHADOW_OFFSET))(this);
		}

		::System::Single get_borderBottomWidth()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BORDERBOTTOMWIDTH_OFFSET))(this);
		}

		::System::Boolean get_hasTransition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_HASTRANSITION_OFFSET))(this);
		}

		::UnityEngine::UIElements::Length get_borderBottomLeftRadius()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BORDERBOTTOMLEFTRADIUS_OFFSET))(this);
		}

		/*
		::System::Void ApplyUnsetValue_1(::UnityEngine::UIElements::StyleSheets::StylePropertyReader* E7463CBF5EA2F720, ::UnityEngine::UIElements::ComputedStyle& E46BA13A64B7D137)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::StylePropertyReader*, ::UnityEngine::UIElements::ComputedStyle&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYUNSETVALUE_1_OFFSET))(this, E7463CBF5EA2F720, E46BA13A64B7D137);
		}
		*/

		::UnityEngine::UIElements::WhiteSpace get_whiteSpace()
		{
			return ((::UnityEngine::UIElements::WhiteSpace(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_WHITESPACE_OFFSET))(this);
		}

		/*
		::System::Void ApplyStyleValue(::UnityEngine::UIElements::StyleSheets::StyleValue FB887E08BC95BB30, ::UnityEngine::UIElements::ComputedStyle& E46BA13A64B7D137)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::StyleValue, ::UnityEngine::UIElements::ComputedStyle&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYSTYLEVALUE_OFFSET))(this, FB887E08BC95BB30, E46BA13A64B7D137);
		}
		*/

		::System::Void ApplyPropertyAnimation_3(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::StyleSheets::StylePropertyId F91819856C862CCF, ::UnityEngine::Font* ECDDFC3D05167075)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::Font*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTYANIMATION_3_OFFSET))(this, F0C4ECA279DECEFD, F91819856C862CCF, ECDDFC3D05167075);
		}

		::System::Void ApplyPropertyAnimation_4(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::StyleSheets::StylePropertyId F91819856C862CCF, ::UnityEngine::UIElements::Translate ECDDFC3D05167075)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::Translate))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTYANIMATION_4_OFFSET))(this, F0C4ECA279DECEFD, F91819856C862CCF, ECDDFC3D05167075);
		}

		::UnityEngine::UIElements::Wrap get_flexWrap()
		{
			return ((::UnityEngine::UIElements::Wrap(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_FLEXWRAP_OFFSET))(this);
		}

		::UnityEngine::UIElements::Align get_alignItems()
		{
			return ((::UnityEngine::UIElements::Align(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_ALIGNITEMS_OFFSET))(this);
		}

		/*
		::System::Boolean ApplyGlobalKeyword(::UnityEngine::UIElements::StyleSheets::StylePropertyId F91819856C862CCF, ::UnityEngine::UIElements::StyleKeyword B62179664679D319, ::UnityEngine::UIElements::ComputedStyle& E46BA13A64B7D137)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::StyleKeyword, ::UnityEngine::UIElements::ComputedStyle&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYGLOBALKEYWORD_OFFSET))(this, F91819856C862CCF, B62179664679D319, E46BA13A64B7D137);
		}
		*/

		::UnityEngine::UIElements::Length get_paddingTop()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_PADDINGTOP_OFFSET))(this);
		}

		::System::Void ApplyStyleScale(::UnityEngine::UIElements::Scale A16734A550E24391)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Scale))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYSTYLESCALE_OFFSET))(this, A16734A550E24391);
		}

		::UnityEngine::UIElements::FontDefinition get_unityFontDefinition()
		{
			return ((::UnityEngine::UIElements::FontDefinition(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_UNITYFONTDEFINITION_OFFSET))(this);
		}

		::System::Void ApplyPropertyAnimation_5(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::StyleSheets::StylePropertyId F91819856C862CCF, ::UnityEngine::UIElements::Scale ECDDFC3D05167075)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::Scale))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTYANIMATION_5_OFFSET))(this, F0C4ECA279DECEFD, F91819856C862CCF, ECDDFC3D05167075);
		}

		::System::Void ApplyPropertyAnimation_6(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::StyleSheets::StylePropertyId F91819856C862CCF, ::UnityEngine::UIElements::TransformOrigin ECDDFC3D05167075)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::TransformOrigin))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTYANIMATION_6_OFFSET))(this, F0C4ECA279DECEFD, F91819856C862CCF, ECDDFC3D05167075);
		}

		/*
		::System::Void ApplyFromComputedStyle(::UnityEngine::UIElements::StyleSheets::StylePropertyId F91819856C862CCF, ::UnityEngine::UIElements::ComputedStyle& EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::ComputedStyle&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYFROMCOMPUTEDSTYLE_OFFSET))(this, F91819856C862CCF, EA7DFFDE8620248D);
		}
		*/

		::System::Int32 get_unitySliceTop()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_UNITYSLICETOP_OFFSET))(this);
		}

		::UnityEngine::UIElements::BackgroundPosition get_backgroundPositionX()
		{
			return ((::UnityEngine::UIElements::BackgroundPosition(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BACKGROUNDPOSITIONX_OFFSET))(this);
		}

		::UnityEngine::UIElements::Length get_letterSpacing()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_LETTERSPACING_OFFSET))(this);
		}

		::UnityEngine::UIElements::Length get_maxWidth()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_MAXWIDTH_OFFSET))(this);
		}

		::UnityEngine::UIElements::Length get_fontSize()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_FONTSIZE_OFFSET))(this);
		}

		::UnityEngine::Color get_borderBottomColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BORDERBOTTOMCOLOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::Length get_marginTop()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_MARGINTOP_OFFSET))(this);
		}

		::UnityEngine::UIElements::Visibility get_visibility()
		{
			return ((::UnityEngine::UIElements::Visibility(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_VISIBILITY_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::UIElements::TimeValue>* get_transitionDuration()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::UIElements::TimeValue>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_TRANSITIONDURATION_OFFSET))(this);
		}

		::System::Single get_flexShrink()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_FLEXSHRINK_OFFSET))(this);
		}

		::UnityEngine::UIElements::Length get_wordSpacing()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_WORDSPACING_OFFSET))(this);
		}

		::UnityEngine::UIElements::TransformOrigin get_transformOrigin()
		{
			return ((::UnityEngine::UIElements::TransformOrigin(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_TRANSFORMORIGIN_OFFSET))(this);
		}

		::UnityEngine::UIElements::Length get_marginBottom()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_MARGINBOTTOM_OFFSET))(this);
		}

		::System::Int32 get_unitySliceBottom()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_UNITYSLICEBOTTOM_OFFSET))(this);
		}

		::UnityEngine::UIElements::FlexDirection get_flexDirection()
		{
			return ((::UnityEngine::UIElements::FlexDirection(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_FLEXDIRECTION_OFFSET))(this);
		}

		/*
		static ::UnityEngine::UIElements::ComputedStyle Create(::UnityEngine::UIElements::ComputedStyle& E46BA13A64B7D137)
		{
			return ((::UnityEngine::UIElements::ComputedStyle(*)(::UnityEngine::UIElements::ComputedStyle&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_CREATE_OFFSET))(E46BA13A64B7D137);
		}
		*/

		::UnityEngine::Font* get_unityFont()
		{
			return ((::UnityEngine::Font*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_UNITYFONT_OFFSET))(this);
		}

		::System::Single get_opacity()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_OPACITY_OFFSET))(this);
		}

		::System::Void SyncWithLayout(::UnityEngine::Yoga::YogaNode* F8D43C7D5857B6C0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Yoga::YogaNode*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_SYNCWITHLAYOUT_OFFSET))(this, F8D43C7D5857B6C0);
		}

		::System::Void ApplyInitialValue(::UnityEngine::UIElements::StyleSheets::StylePropertyId F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::StylePropertyId))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYINITIALVALUE_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void ApplyStyleTextShadow(::UnityEngine::UIElements::TextShadow F9FFA2AEF93F2DFF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::TextShadow))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYSTYLETEXTSHADOW_OFFSET))(this, F9FFA2AEF93F2DFF);
		}

		::System::Void ApplyPropertyAnimation_7(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::StyleSheets::StylePropertyId F91819856C862CCF, ::UnityEngine::UIElements::Length ECDDFC3D05167075)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::Length))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTYANIMATION_7_OFFSET))(this, F0C4ECA279DECEFD, F91819856C862CCF, ECDDFC3D05167075);
		}

		::System::Void ApplyPropertyAnimation_8(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::StyleSheets::StylePropertyId F91819856C862CCF, ::System::Single ECDDFC3D05167075)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTYANIMATION_8_OFFSET))(this, F0C4ECA279DECEFD, F91819856C862CCF, ECDDFC3D05167075);
		}

		::System::Void ApplyStyleBackgroundSize(::UnityEngine::UIElements::BackgroundSize F57F68A05251F2E6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::BackgroundSize))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYSTYLEBACKGROUNDSIZE_OFFSET))(this, F57F68A05251F2E6);
		}

		::System::Collections::Generic::List_1<::UnityEngine::UIElements::TimeValue>* get_transitionDelay()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::UIElements::TimeValue>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_TRANSITIONDELAY_OFFSET))(this);
		}

		::UnityEngine::UIElements::BackgroundPosition get_backgroundPositionY()
		{
			return ((::UnityEngine::UIElements::BackgroundPosition(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BACKGROUNDPOSITIONY_OFFSET))(this);
		}

		::UnityEngine::UIElements::Length get_left()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_LEFT_OFFSET))(this);
		}

		/*
		static ::System::Boolean StartAnimation(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E, ::UnityEngine::UIElements::StyleSheets::StylePropertyId F91819856C862CCF, ::UnityEngine::UIElements::ComputedStyle& F5104CC52FE31C92, ::UnityEngine::UIElements::ComputedStyle& F19B8A8AB8A385AB, ::System::Int32 EA1E3C2C7691950C, ::System::Int32 F9ECB18276E254E1, ::System::Func_2<::System::Single, ::System::Single>* A2E1496A1B08B9B3)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::ComputedStyle&, ::UnityEngine::UIElements::ComputedStyle&, ::System::Int32, ::System::Int32, ::System::Func_2<::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_STARTANIMATION_OFFSET))(BB67C19784D6F00E, F91819856C862CCF, F5104CC52FE31C92, F19B8A8AB8A385AB, EA1E3C2C7691950C, F9ECB18276E254E1, A2E1496A1B08B9B3);
		}
		*/

		::UnityEngine::UIElements::Cursor get_cursor()
		{
			return ((::UnityEngine::UIElements::Cursor(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_CURSOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::Background get_backgroundImage()
		{
			return ((::UnityEngine::UIElements::Background(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BACKGROUNDIMAGE_OFFSET))(this);
		}

		/*
		::System::Void ApplyProperties(::UnityEngine::UIElements::StyleSheets::StylePropertyReader* E7463CBF5EA2F720, ::UnityEngine::UIElements::ComputedStyle& E46BA13A64B7D137)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::StylePropertyReader*, ::UnityEngine::UIElements::ComputedStyle&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTIES_OFFSET))(this, E7463CBF5EA2F720, E46BA13A64B7D137);
		}
		*/

		::System::Void RemoveCustomStyleProperty(::UnityEngine::UIElements::StyleSheets::StylePropertyReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::StylePropertyReader*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_REMOVECUSTOMSTYLEPROPERTY_OFFSET))(this, E7463CBF5EA2F720);
		}

		::System::Void ApplyAllPropertyInitial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYALLPROPERTYINITIAL_OFFSET))(this);
		}

		::UnityEngine::UIElements::Length get_paddingBottom()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_PADDINGBOTTOM_OFFSET))(this);
		}

		/*
		::System::Boolean ApplyGlobalKeyword_1(::UnityEngine::UIElements::StyleSheets::StylePropertyReader* E7463CBF5EA2F720, ::UnityEngine::UIElements::ComputedStyle& E46BA13A64B7D137)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::StylePropertyReader*, ::UnityEngine::UIElements::ComputedStyle&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYGLOBALKEYWORD_1_OFFSET))(this, E7463CBF5EA2F720, E46BA13A64B7D137);
		}
		*/

		::UnityEngine::Color get_color()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_COLOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::Length get_bottom()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BOTTOM_OFFSET))(this);
		}

		::System::Void ApplyStyleRotate(::UnityEngine::UIElements::Rotate F5AA628F8B375BE8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Rotate))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYSTYLEROTATE_OFFSET))(this, F5AA628F8B375BE8);
		}

		/*
		static ::UnityEngine::UIElements::ComputedStyle CreateInitial()
		{
			return ((::UnityEngine::UIElements::ComputedStyle(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_CREATEINITIAL_OFFSET))();
		}
		*/

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_RELEASE_OFFSET))(this);
		}

		/*
		static ::System::Boolean StartAnimationInlineTextShadow(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E, ::UnityEngine::UIElements::ComputedStyle& A78146067F432B3F, ::UnityEngine::UIElements::StyleTextShadow BCF0C35CA54BF970, ::System::Int32 EA1E3C2C7691950C, ::System::Int32 F9ECB18276E254E1, ::System::Func_2<::System::Single, ::System::Single>* A2E1496A1B08B9B3)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::ComputedStyle&, ::UnityEngine::UIElements::StyleTextShadow, ::System::Int32, ::System::Int32, ::System::Func_2<::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_STARTANIMATIONINLINETEXTSHADOW_OFFSET))(BB67C19784D6F00E, A78146067F432B3F, BCF0C35CA54BF970, EA1E3C2C7691950C, F9ECB18276E254E1, A2E1496A1B08B9B3);
		}
		*/

		::System::Single get_flexGrow()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_FLEXGROW_OFFSET))(this);
		}

		/*
		static ::System::Boolean StartAnimationInline(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E, ::UnityEngine::UIElements::StyleSheets::StylePropertyId F91819856C862CCF, ::UnityEngine::UIElements::ComputedStyle& A78146067F432B3F, ::UnityEngine::UIElements::StyleSheets::StyleValue FB887E08BC95BB30, ::System::Int32 EA1E3C2C7691950C, ::System::Int32 F9ECB18276E254E1, ::System::Func_2<::System::Single, ::System::Single>* A2E1496A1B08B9B3)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::ComputedStyle&, ::UnityEngine::UIElements::StyleSheets::StyleValue, ::System::Int32, ::System::Int32, ::System::Func_2<::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_STARTANIMATIONINLINE_OFFSET))(BB67C19784D6F00E, F91819856C862CCF, A78146067F432B3F, FB887E08BC95BB30, EA1E3C2C7691950C, F9ECB18276E254E1, A2E1496A1B08B9B3);
		}
		*/

		::UnityEngine::UIElements::Length get_marginLeft()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_MARGINLEFT_OFFSET))(this);
		}

		::UnityEngine::UIElements::TextOverflowPosition get_unityTextOverflowPosition()
		{
			return ((::UnityEngine::UIElements::TextOverflowPosition(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_UNITYTEXTOVERFLOWPOSITION_OFFSET))(this);
		}

		::System::Void ApplyPropertyAnimation_9(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::StyleSheets::StylePropertyId F91819856C862CCF, ::UnityEngine::UIElements::BackgroundPosition ECDDFC3D05167075)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::BackgroundPosition))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTYANIMATION_9_OFFSET))(this, F0C4ECA279DECEFD, F91819856C862CCF, ECDDFC3D05167075);
		}

		::UnityEngine::Color get_borderRightColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BORDERRIGHTCOLOR_OFFSET))(this);
		}

		::System::Int32 get_customPropertiesCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_CUSTOMPROPERTIESCOUNT_OFFSET))(this);
		}

		::System::Void ApplyPropertyAnimation_10(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::StyleSheets::StylePropertyId F91819856C862CCF, ::UnityEngine::UIElements::BackgroundRepeat ECDDFC3D05167075)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::BackgroundRepeat))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTYANIMATION_10_OFFSET))(this, F0C4ECA279DECEFD, F91819856C862CCF, ECDDFC3D05167075);
		}

		/*
		::UnityEngine::UIElements::ComputedStyle Acquire()
		{
			return ((::UnityEngine::UIElements::ComputedStyle(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_ACQUIRE_OFFSET))(this);
		}
		*/

		::UnityEngine::UIElements::Length get_top()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_TOP_OFFSET))(this);
		}

		/*
		::System::Void FinalizeApply(::UnityEngine::UIElements::ComputedStyle& E46BA13A64B7D137)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ComputedStyle&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_FINALIZEAPPLY_OFFSET))(this, E46BA13A64B7D137);
		}
		*/

		::UnityEngine::UIElements::Length get_right()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_RIGHT_OFFSET))(this);
		}

		::UnityEngine::UIElements::OverflowInternal get_overflow()
		{
			return ((::UnityEngine::UIElements::OverflowInternal(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_OVERFLOW_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::UIElements::EasingFunction>* get_transitionTimingFunction()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::UIElements::EasingFunction>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_TRANSITIONTIMINGFUNCTION_OFFSET))(this);
		}

		::UnityEngine::UIElements::Align get_alignSelf()
		{
			return ((::UnityEngine::UIElements::Align(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_ALIGNSELF_OFFSET))(this);
		}

		::UnityEngine::Color get_unityBackgroundImageTintColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_UNITYBACKGROUNDIMAGETINTCOLOR_OFFSET))(this);
		}

		::System::Void ApplyStyleTranslate(::UnityEngine::UIElements::Translate EFE2F2860E7BCB7F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Translate))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYSTYLETRANSLATE_OFFSET))(this, EFE2F2860E7BCB7F);
		}

		::System::Single get_unityTextOutlineWidth()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_UNITYTEXTOUTLINEWIDTH_OFFSET))(this);
		}

		::UnityEngine::UIElements::DisplayStyle get_display()
		{
			return ((::UnityEngine::UIElements::DisplayStyle(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_DISPLAY_OFFSET))(this);
		}

		::UnityEngine::UIElements::BackgroundRepeat get_backgroundRepeat()
		{
			return ((::UnityEngine::UIElements::BackgroundRepeat(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BACKGROUNDREPEAT_OFFSET))(this);
		}

		::UnityEngine::UIElements::Length get_minHeight()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_MINHEIGHT_OFFSET))(this);
		}

		::System::Void ApplyPropertyAnimation_11(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::StyleSheets::StylePropertyId F91819856C862CCF, ::UnityEngine::UIElements::BackgroundSize ECDDFC3D05167075)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::BackgroundSize))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTYANIMATION_11_OFFSET))(this, F0C4ECA279DECEFD, F91819856C862CCF, ECDDFC3D05167075);
		}

		::System::Void ApplyPropertyAnimation_12(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::StyleSheets::StylePropertyId F91819856C862CCF, ::System::Int32 ECDDFC3D05167075)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTYANIMATION_12_OFFSET))(this, F0C4ECA279DECEFD, F91819856C862CCF, ECDDFC3D05167075);
		}

		::UnityEngine::UIElements::OverflowClipBox get_unityOverflowClipBox()
		{
			return ((::UnityEngine::UIElements::OverflowClipBox(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_UNITYOVERFLOWCLIPBOX_OFFSET))(this);
		}

		::UnityEngine::UIElements::Length get_borderBottomRightRadius()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BORDERBOTTOMRIGHTRADIUS_OFFSET))(this);
		}

		::System::Void ApplyPropertyAnimation_13(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::StyleSheets::StylePropertyId F91819856C862CCF, ::UnityEngine::Color ECDDFC3D05167075)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTYANIMATION_13_OFFSET))(this, F0C4ECA279DECEFD, F91819856C862CCF, ECDDFC3D05167075);
		}

		::System::Single get_borderRightWidth()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BORDERRIGHTWIDTH_OFFSET))(this);
		}

		::System::Void ApplyPropertyAnimation_14(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::StyleSheets::StylePropertyId F91819856C862CCF, ::UnityEngine::UIElements::Background ECDDFC3D05167075)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::Background))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYPROPERTYANIMATION_14_OFFSET))(this, F0C4ECA279DECEFD, F91819856C862CCF, ECDDFC3D05167075);
		}

		::UnityEngine::Color get_unityTextOutlineColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_UNITYTEXTOUTLINECOLOR_OFFSET))(this);
		}

		::UnityEngine::TextAnchor get_unityTextAlign()
		{
			return ((::UnityEngine::TextAnchor(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_UNITYTEXTALIGN_OFFSET))(this);
		}

		::UnityEngine::UIElements::Length get_paddingRight()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_PADDINGRIGHT_OFFSET))(this);
		}

		::System::Int32 get_unitySliceLeft()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_UNITYSLICELEFT_OFFSET))(this);
		}

		::UnityEngine::UIElements::Justify get_justifyContent()
		{
			return ((::UnityEngine::UIElements::Justify(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_JUSTIFYCONTENT_OFFSET))(this);
		}

		::System::Single get_borderLeftWidth()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_GET_BORDERLEFTWIDTH_OFFSET))(this);
		}

		::System::Void ApplyInitialValue_1(::UnityEngine::UIElements::StyleSheets::StylePropertyReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::StylePropertyReader*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDSTYLE_APPLYINITIALVALUE_1_OFFSET))(this, E7463CBF5EA2F720);
		}
	};
}
