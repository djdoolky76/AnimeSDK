#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/Align.h"
#include "unitysdk/UnityEngine/UIElements/ComputedStyle.h"
#include "unitysdk/UnityEngine/UIElements/DisplayStyle.h"
#include "unitysdk/UnityEngine/UIElements/FlexDirection.h"
#include "unitysdk/UnityEngine/UIElements/Justify.h"
#include "unitysdk/UnityEngine/UIElements/OverflowClipBox.h"
#include "unitysdk/UnityEngine/UIElements/OverflowInternal.h"
#include "unitysdk/UnityEngine/UIElements/Position.h"
#include "unitysdk/UnityEngine/UIElements/TextOverflow.h"
#include "unitysdk/UnityEngine/UIElements/TextOverflowPosition.h"
#include "unitysdk/UnityEngine/UIElements/Visibility.h"
#include "unitysdk/UnityEngine/UIElements/WhiteSpace.h"
#include "unitysdk/UnityEngine/UIElements/Wrap.h"
#include "unitysdk/UnityEngine/FontStyle.h"
#include "unitysdk/UnityEngine/TextAnchor.h"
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
#include "unitysdk/UnityEngine/UIElements/TextShadow.h"
#include "unitysdk/UnityEngine/UIElements/TimeValue.h"
#include "unitysdk/UnityEngine/UIElements/TransformOrigin.h"
#include "unitysdk/UnityEngine/UIElements/Translate.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Font; }

#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_ACQUIRE_OFFSET UNITYSDK_OFFSET(0x1528E130)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_ALIGNCONTENT_OFFSET UNITYSDK_OFFSET(0x1528E630)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_ALIGNITEMS_OFFSET UNITYSDK_OFFSET(0x1528C450)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_ALIGNSELF_OFFSET UNITYSDK_OFFSET(0x1528E8B0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BACKGROUNDCOLOR_OFFSET UNITYSDK_OFFSET(0x1528BDA0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BACKGROUNDIMAGE_OFFSET UNITYSDK_OFFSET(0x1528E2B0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BACKGROUNDPOSITIONX_OFFSET UNITYSDK_OFFSET(0x1528C5F0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BACKGROUNDPOSITIONY_OFFSET UNITYSDK_OFFSET(0x1528C180)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BACKGROUNDREPEAT_OFFSET UNITYSDK_OFFSET(0x1528C950)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BACKGROUNDSIZE_OFFSET UNITYSDK_OFFSET(0x1528BA00)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BORDERBOTTOMCOLOR_OFFSET UNITYSDK_OFFSET(0x1528E560)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BORDERBOTTOMLEFTRADIUS_OFFSET UNITYSDK_OFFSET(0x1528BBE0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BORDERBOTTOMRIGHTRADIUS_OFFSET UNITYSDK_OFFSET(0x1528C4A0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BORDERBOTTOMWIDTH_OFFSET UNITYSDK_OFFSET(0x1528C550)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BORDERLEFTCOLOR_OFFSET UNITYSDK_OFFSET(0x1528CAB0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BORDERLEFTWIDTH_OFFSET UNITYSDK_OFFSET(0x1528BD00)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BORDERRIGHTCOLOR_OFFSET UNITYSDK_OFFSET(0x1528C3E0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BORDERRIGHTWIDTH_OFFSET UNITYSDK_OFFSET(0x1528C6B0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BORDERTOPCOLOR_OFFSET UNITYSDK_OFFSET(0x1528C300)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BORDERTOPLEFTRADIUS_OFFSET UNITYSDK_OFFSET(0x1528CA50)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BORDERTOPRIGHTRADIUS_OFFSET UNITYSDK_OFFSET(0x1528E850)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BORDERTOPWIDTH_OFFSET UNITYSDK_OFFSET(0x1528E680)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BOTTOM_OFFSET UNITYSDK_OFFSET(0x1528B9B0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_COLOR_OFFSET UNITYSDK_OFFSET(0x1528C240)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_CURSOR_OFFSET UNITYSDK_OFFSET(0x1528C0A0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_DISPLAY_OFFSET UNITYSDK_OFFSET(0x1528E3D0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_FLEXBASIS_OFFSET UNITYSDK_OFFSET(0x1528E900)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_FLEXDIRECTION_OFFSET UNITYSDK_OFFSET(0x1528C500)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_FLEXGROW_OFFSET UNITYSDK_OFFSET(0x1528C660)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_FLEXSHRINK_OFFSET UNITYSDK_OFFSET(0x1528CA00)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_FLEXWRAP_OFFSET UNITYSDK_OFFSET(0x1528C8B0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_FONTSIZE_OFFSET UNITYSDK_OFFSET(0x1528EA00)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x1528E6D0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_JUSTIFYCONTENT_OFFSET UNITYSDK_OFFSET(0x1528DFF0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_LEFT_OFFSET UNITYSDK_OFFSET(0x1528BCB0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_LETTERSPACING_OFFSET UNITYSDK_OFFSET(0x1528C5A0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_MARGINBOTTOM_OFFSET UNITYSDK_OFFSET(0x1528E320)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_MARGINLEFT_OFFSET UNITYSDK_OFFSET(0x1528C000)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_MARGINRIGHT_OFFSET UNITYSDK_OFFSET(0x1528BE10)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_MARGINTOP_OFFSET UNITYSDK_OFFSET(0x1528CB20)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_MAXHEIGHT_OFFSET UNITYSDK_OFFSET(0x1528E5D0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_MAXWIDTH_OFFSET UNITYSDK_OFFSET(0x1528BAE0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_MINHEIGHT_OFFSET UNITYSDK_OFFSET(0x1528C850)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_MINWIDTH_OFFSET UNITYSDK_OFFSET(0x1528E790)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_OFFSET UNITYSDK_OFFSET(0x1528BEB0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_OPACITY_OFFSET UNITYSDK_OFFSET(0x1528CB80)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_OVERFLOW_OFFSET UNITYSDK_OFFSET(0x1528BE60)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_PADDINGBOTTOM_OFFSET UNITYSDK_OFFSET(0x1528C9A0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_PADDINGLEFT_OFFSET UNITYSDK_OFFSET(0x1528E950)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_PADDINGRIGHT_OFFSET UNITYSDK_OFFSET(0x1528E370)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_PADDINGTOP_OFFSET UNITYSDK_OFFSET(0x1528E500)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x1528C7B0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0x1528B950)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_ROTATE_OFFSET UNITYSDK_OFFSET(0x1528BA70)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_SCALE_OFFSET UNITYSDK_OFFSET(0x1528C110)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_TEXTOVERFLOW_OFFSET UNITYSDK_OFFSET(0x1528C900)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_TEXTSHADOW_OFFSET UNITYSDK_OFFSET(0x1528E420)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_TOP_OFFSET UNITYSDK_OFFSET(0x1528E7F0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_TRANSFORMORIGIN_OFFSET UNITYSDK_OFFSET(0x1528E490)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_TRANSITIONDELAY_OFFSET UNITYSDK_OFFSET(0x1528DF40)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_TRANSITIONDURATION_OFFSET UNITYSDK_OFFSET(0x1528C800)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_TRANSITIONPROPERTY_OFFSET UNITYSDK_OFFSET(0x1528BF60)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_TRANSITIONTIMINGFUNCTION_OFFSET UNITYSDK_OFFSET(0x1528E9B0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_TRANSLATE_OFFSET UNITYSDK_OFFSET(0x1528BC40)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_UNITYBACKGROUNDIMAGETINTCOLOR_OFFSET UNITYSDK_OFFSET(0x1528C370)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_UNITYFONTDEFINITION_OFFSET UNITYSDK_OFFSET(0x1528BEF0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_UNITYFONTSTYLEANDWEIGHT_OFFSET UNITYSDK_OFFSET(0x1528E090)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_UNITYFONT_OFFSET UNITYSDK_OFFSET(0x1528B850)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_UNITYOVERFLOWCLIPBOX_OFFSET UNITYSDK_OFFSET(0x1528C050)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_UNITYPARAGRAPHSPACING_OFFSET UNITYSDK_OFFSET(0x1528C700)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_UNITYSLICEBOTTOM_OFFSET UNITYSDK_OFFSET(0x1528BFB0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_UNITYSLICELEFT_OFFSET UNITYSDK_OFFSET(0x1528BD50)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_UNITYSLICERIGHT_OFFSET UNITYSDK_OFFSET(0x1528C2B0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_UNITYSLICESCALE_OFFSET UNITYSDK_OFFSET(0x1528BB90)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_UNITYSLICETOP_OFFSET UNITYSDK_OFFSET(0x1528B900)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_UNITYTEXTALIGN_OFFSET UNITYSDK_OFFSET(0x1528C1F0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_UNITYTEXTOUTLINECOLOR_OFFSET UNITYSDK_OFFSET(0x1528E720)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_UNITYTEXTOUTLINEWIDTH_OFFSET UNITYSDK_OFFSET(0x1528B8A0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_UNITYTEXTOVERFLOWPOSITION_OFFSET UNITYSDK_OFFSET(0x1528E040)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_VISIBILITY_OFFSET UNITYSDK_OFFSET(0x1528BB40)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_WHITESPACE_OFFSET UNITYSDK_OFFSET(0x1528E0E0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x1528C750)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_WORDSPACING_OFFSET UNITYSDK_OFFSET(0x1528DF90)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1528CBE0)

namespace UnityEngine::UIElements::StyleSheets
{
	inline static constexpr unsigned int InitialStyle_TypeDefinitionIndex = 49197;

	class InitialStyle : public ::System::Object
	{
	public:
		static ::UnityEngine::UIElements::ComputedStyle* StaticGet_s_InitialStyle()
		{
			return (::UnityEngine::UIElements::ComputedStyle*)Il2CppClass::FromTypeDefinitionIndex(InitialStyle_TypeDefinitionIndex)->GetStaticField(0x2B610, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE__CCTOR_OFFSET))();
		}

		static ::UnityEngine::Font* get_unityFont()
		{
			return ((::UnityEngine::Font*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_UNITYFONT_OFFSET))();
		}

		static ::System::Single get_unityTextOutlineWidth()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_UNITYTEXTOUTLINEWIDTH_OFFSET))();
		}

		static ::System::Int32 get_unitySliceTop()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_UNITYSLICETOP_OFFSET))();
		}

		static ::UnityEngine::UIElements::Length get_right()
		{
			return ((::UnityEngine::UIElements::Length(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_RIGHT_OFFSET))();
		}

		static ::UnityEngine::UIElements::Length get_bottom()
		{
			return ((::UnityEngine::UIElements::Length(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BOTTOM_OFFSET))();
		}

		static ::UnityEngine::UIElements::BackgroundSize get_backgroundSize()
		{
			return ((::UnityEngine::UIElements::BackgroundSize(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BACKGROUNDSIZE_OFFSET))();
		}

		static ::UnityEngine::UIElements::Rotate get_rotate()
		{
			return ((::UnityEngine::UIElements::Rotate(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_ROTATE_OFFSET))();
		}

		static ::UnityEngine::UIElements::Length get_maxWidth()
		{
			return ((::UnityEngine::UIElements::Length(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_MAXWIDTH_OFFSET))();
		}

		static ::UnityEngine::UIElements::Visibility get_visibility()
		{
			return ((::UnityEngine::UIElements::Visibility(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_VISIBILITY_OFFSET))();
		}

		static ::System::Single get_unitySliceScale()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_UNITYSLICESCALE_OFFSET))();
		}

		static ::UnityEngine::UIElements::Length get_borderBottomLeftRadius()
		{
			return ((::UnityEngine::UIElements::Length(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BORDERBOTTOMLEFTRADIUS_OFFSET))();
		}

		static ::UnityEngine::UIElements::Translate get_translate()
		{
			return ((::UnityEngine::UIElements::Translate(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_TRANSLATE_OFFSET))();
		}

		static ::UnityEngine::UIElements::Length get_left()
		{
			return ((::UnityEngine::UIElements::Length(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_LEFT_OFFSET))();
		}

		static ::System::Single get_borderLeftWidth()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BORDERLEFTWIDTH_OFFSET))();
		}

		static ::System::Int32 get_unitySliceLeft()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_UNITYSLICELEFT_OFFSET))();
		}

		static ::UnityEngine::Color get_backgroundColor()
		{
			return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BACKGROUNDCOLOR_OFFSET))();
		}

		static ::UnityEngine::UIElements::Length get_marginRight()
		{
			return ((::UnityEngine::UIElements::Length(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_MARGINRIGHT_OFFSET))();
		}

		static ::UnityEngine::UIElements::OverflowInternal get_overflow()
		{
			return ((::UnityEngine::UIElements::OverflowInternal(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_OVERFLOW_OFFSET))();
		}

		static ::UnityEngine::UIElements::ComputedStyle& Get()
		{
			return ((::UnityEngine::UIElements::ComputedStyle&(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_OFFSET))();
		}

		static ::UnityEngine::UIElements::FontDefinition get_unityFontDefinition()
		{
			return ((::UnityEngine::UIElements::FontDefinition(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_UNITYFONTDEFINITION_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::UnityEngine::UIElements::StylePropertyName>* get_transitionProperty()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::UIElements::StylePropertyName>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_TRANSITIONPROPERTY_OFFSET))();
		}

		static ::System::Int32 get_unitySliceBottom()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_UNITYSLICEBOTTOM_OFFSET))();
		}

		static ::UnityEngine::UIElements::Length get_marginLeft()
		{
			return ((::UnityEngine::UIElements::Length(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_MARGINLEFT_OFFSET))();
		}

		static ::UnityEngine::UIElements::OverflowClipBox get_unityOverflowClipBox()
		{
			return ((::UnityEngine::UIElements::OverflowClipBox(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_UNITYOVERFLOWCLIPBOX_OFFSET))();
		}

		static ::UnityEngine::UIElements::Cursor get_cursor()
		{
			return ((::UnityEngine::UIElements::Cursor(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_CURSOR_OFFSET))();
		}

		static ::UnityEngine::UIElements::Scale get_scale()
		{
			return ((::UnityEngine::UIElements::Scale(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_SCALE_OFFSET))();
		}

		static ::UnityEngine::UIElements::BackgroundPosition get_backgroundPositionY()
		{
			return ((::UnityEngine::UIElements::BackgroundPosition(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BACKGROUNDPOSITIONY_OFFSET))();
		}

		static ::UnityEngine::TextAnchor get_unityTextAlign()
		{
			return ((::UnityEngine::TextAnchor(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_UNITYTEXTALIGN_OFFSET))();
		}

		static ::UnityEngine::Color get_color()
		{
			return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_COLOR_OFFSET))();
		}

		static ::System::Int32 get_unitySliceRight()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_UNITYSLICERIGHT_OFFSET))();
		}

		static ::UnityEngine::Color get_borderTopColor()
		{
			return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BORDERTOPCOLOR_OFFSET))();
		}

		static ::UnityEngine::Color get_unityBackgroundImageTintColor()
		{
			return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_UNITYBACKGROUNDIMAGETINTCOLOR_OFFSET))();
		}

		static ::UnityEngine::Color get_borderRightColor()
		{
			return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BORDERRIGHTCOLOR_OFFSET))();
		}

		static ::UnityEngine::UIElements::Align get_alignItems()
		{
			return ((::UnityEngine::UIElements::Align(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_ALIGNITEMS_OFFSET))();
		}

		static ::UnityEngine::UIElements::Length get_borderBottomRightRadius()
		{
			return ((::UnityEngine::UIElements::Length(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BORDERBOTTOMRIGHTRADIUS_OFFSET))();
		}

		static ::UnityEngine::UIElements::FlexDirection get_flexDirection()
		{
			return ((::UnityEngine::UIElements::FlexDirection(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_FLEXDIRECTION_OFFSET))();
		}

		static ::System::Single get_borderBottomWidth()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BORDERBOTTOMWIDTH_OFFSET))();
		}

		static ::UnityEngine::UIElements::Length get_letterSpacing()
		{
			return ((::UnityEngine::UIElements::Length(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_LETTERSPACING_OFFSET))();
		}

		static ::UnityEngine::UIElements::BackgroundPosition get_backgroundPositionX()
		{
			return ((::UnityEngine::UIElements::BackgroundPosition(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BACKGROUNDPOSITIONX_OFFSET))();
		}

		static ::System::Single get_flexGrow()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_FLEXGROW_OFFSET))();
		}

		static ::System::Single get_borderRightWidth()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BORDERRIGHTWIDTH_OFFSET))();
		}

		static ::UnityEngine::UIElements::Length get_unityParagraphSpacing()
		{
			return ((::UnityEngine::UIElements::Length(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_UNITYPARAGRAPHSPACING_OFFSET))();
		}

		static ::UnityEngine::UIElements::Length get_width()
		{
			return ((::UnityEngine::UIElements::Length(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_WIDTH_OFFSET))();
		}

		static ::UnityEngine::UIElements::Position get_position()
		{
			return ((::UnityEngine::UIElements::Position(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_POSITION_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::UnityEngine::UIElements::TimeValue>* get_transitionDuration()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::UIElements::TimeValue>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_TRANSITIONDURATION_OFFSET))();
		}

		static ::UnityEngine::UIElements::Length get_minHeight()
		{
			return ((::UnityEngine::UIElements::Length(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_MINHEIGHT_OFFSET))();
		}

		static ::UnityEngine::UIElements::Wrap get_flexWrap()
		{
			return ((::UnityEngine::UIElements::Wrap(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_FLEXWRAP_OFFSET))();
		}

		static ::UnityEngine::UIElements::TextOverflow get_textOverflow()
		{
			return ((::UnityEngine::UIElements::TextOverflow(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_TEXTOVERFLOW_OFFSET))();
		}

		static ::UnityEngine::UIElements::BackgroundRepeat get_backgroundRepeat()
		{
			return ((::UnityEngine::UIElements::BackgroundRepeat(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BACKGROUNDREPEAT_OFFSET))();
		}

		static ::UnityEngine::UIElements::Length get_paddingBottom()
		{
			return ((::UnityEngine::UIElements::Length(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_PADDINGBOTTOM_OFFSET))();
		}

		static ::System::Single get_flexShrink()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_FLEXSHRINK_OFFSET))();
		}

		static ::UnityEngine::UIElements::Length get_borderTopLeftRadius()
		{
			return ((::UnityEngine::UIElements::Length(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BORDERTOPLEFTRADIUS_OFFSET))();
		}

		static ::UnityEngine::Color get_borderLeftColor()
		{
			return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BORDERLEFTCOLOR_OFFSET))();
		}

		static ::UnityEngine::UIElements::Length get_marginTop()
		{
			return ((::UnityEngine::UIElements::Length(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_MARGINTOP_OFFSET))();
		}

		static ::System::Single get_opacity()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_OPACITY_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::UnityEngine::UIElements::TimeValue>* get_transitionDelay()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::UIElements::TimeValue>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_TRANSITIONDELAY_OFFSET))();
		}

		static ::UnityEngine::UIElements::Length get_wordSpacing()
		{
			return ((::UnityEngine::UIElements::Length(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_WORDSPACING_OFFSET))();
		}

		static ::UnityEngine::UIElements::Justify get_justifyContent()
		{
			return ((::UnityEngine::UIElements::Justify(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_JUSTIFYCONTENT_OFFSET))();
		}

		static ::UnityEngine::UIElements::TextOverflowPosition get_unityTextOverflowPosition()
		{
			return ((::UnityEngine::UIElements::TextOverflowPosition(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_UNITYTEXTOVERFLOWPOSITION_OFFSET))();
		}

		static ::UnityEngine::FontStyle get_unityFontStyleAndWeight()
		{
			return ((::UnityEngine::FontStyle(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_UNITYFONTSTYLEANDWEIGHT_OFFSET))();
		}

		static ::UnityEngine::UIElements::WhiteSpace get_whiteSpace()
		{
			return ((::UnityEngine::UIElements::WhiteSpace(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_WHITESPACE_OFFSET))();
		}

		static ::UnityEngine::UIElements::ComputedStyle Acquire()
		{
			return ((::UnityEngine::UIElements::ComputedStyle(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_ACQUIRE_OFFSET))();
		}

		static ::UnityEngine::UIElements::Background get_backgroundImage()
		{
			return ((::UnityEngine::UIElements::Background(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BACKGROUNDIMAGE_OFFSET))();
		}

		static ::UnityEngine::UIElements::Length get_marginBottom()
		{
			return ((::UnityEngine::UIElements::Length(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_MARGINBOTTOM_OFFSET))();
		}

		static ::UnityEngine::UIElements::Length get_paddingRight()
		{
			return ((::UnityEngine::UIElements::Length(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_PADDINGRIGHT_OFFSET))();
		}

		static ::UnityEngine::UIElements::DisplayStyle get_display()
		{
			return ((::UnityEngine::UIElements::DisplayStyle(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_DISPLAY_OFFSET))();
		}

		static ::UnityEngine::UIElements::TextShadow get_textShadow()
		{
			return ((::UnityEngine::UIElements::TextShadow(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_TEXTSHADOW_OFFSET))();
		}

		static ::UnityEngine::UIElements::TransformOrigin get_transformOrigin()
		{
			return ((::UnityEngine::UIElements::TransformOrigin(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_TRANSFORMORIGIN_OFFSET))();
		}

		static ::UnityEngine::UIElements::Length get_paddingTop()
		{
			return ((::UnityEngine::UIElements::Length(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_PADDINGTOP_OFFSET))();
		}

		static ::UnityEngine::Color get_borderBottomColor()
		{
			return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BORDERBOTTOMCOLOR_OFFSET))();
		}

		static ::UnityEngine::UIElements::Length get_maxHeight()
		{
			return ((::UnityEngine::UIElements::Length(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_MAXHEIGHT_OFFSET))();
		}

		static ::UnityEngine::UIElements::Align get_alignContent()
		{
			return ((::UnityEngine::UIElements::Align(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_ALIGNCONTENT_OFFSET))();
		}

		static ::System::Single get_borderTopWidth()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BORDERTOPWIDTH_OFFSET))();
		}

		static ::UnityEngine::UIElements::Length get_height()
		{
			return ((::UnityEngine::UIElements::Length(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_HEIGHT_OFFSET))();
		}

		static ::UnityEngine::Color get_unityTextOutlineColor()
		{
			return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_UNITYTEXTOUTLINECOLOR_OFFSET))();
		}

		static ::UnityEngine::UIElements::Length get_minWidth()
		{
			return ((::UnityEngine::UIElements::Length(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_MINWIDTH_OFFSET))();
		}

		static ::UnityEngine::UIElements::Length get_top()
		{
			return ((::UnityEngine::UIElements::Length(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_TOP_OFFSET))();
		}

		static ::UnityEngine::UIElements::Length get_borderTopRightRadius()
		{
			return ((::UnityEngine::UIElements::Length(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_BORDERTOPRIGHTRADIUS_OFFSET))();
		}

		static ::UnityEngine::UIElements::Align get_alignSelf()
		{
			return ((::UnityEngine::UIElements::Align(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_ALIGNSELF_OFFSET))();
		}

		static ::UnityEngine::UIElements::Length get_flexBasis()
		{
			return ((::UnityEngine::UIElements::Length(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_FLEXBASIS_OFFSET))();
		}

		static ::UnityEngine::UIElements::Length get_paddingLeft()
		{
			return ((::UnityEngine::UIElements::Length(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_PADDINGLEFT_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::UnityEngine::UIElements::EasingFunction>* get_transitionTimingFunction()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::UIElements::EasingFunction>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_TRANSITIONTIMINGFUNCTION_OFFSET))();
		}

		static ::UnityEngine::UIElements::Length get_fontSize()
		{
			return ((::UnityEngine::UIElements::Length(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_INITIALSTYLE_GET_FONTSIZE_OFFSET))();
		}
	};
}
