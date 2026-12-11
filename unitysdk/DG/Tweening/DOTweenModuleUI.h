#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/ScrambleMode.h"
#include "unitysdk/DG/Tweening/ShakeRandomnessMode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DG/Tweening/Plugins/Options/ColorOptions.h"
#include "unitysdk/DG/Tweening/Plugins/Options/FloatOptions.h"
#include "unitysdk/DG/Tweening/Plugins/Options/NoOptions.h"
#include "unitysdk/DG/Tweening/Plugins/Options/StringOptions.h"
#include "unitysdk/DG/Tweening/Plugins/Options/VectorOptions.h"
#include "unitysdk/DG/Tweening/Plugins/CircleOptions.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace DG::Tweening { class Sequence; }
namespace DG::Tweening { class Tweener; }
namespace DG::Tweening::Core { template <typename T1, typename T2, typename T3> class TweenerCore_3; }
namespace System { class String; }
namespace System::Globalization { class CultureInfo; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class Gradient; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Graphic; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class LayoutElement; }
namespace UnityEngine::UI { class Outline; }
namespace UnityEngine::UI { class ScrollRect; }
namespace UnityEngine::UI { class Slider; }
namespace UnityEngine::UI { class Text; }

#define DG_TWEENING_DOTWEENMODULEUI_DOANCHORMAX_OFFSET UNITYSDK_OFFSET(0x83A8FC0)
#define DG_TWEENING_DOTWEENMODULEUI_DOANCHORMIN_OFFSET UNITYSDK_OFFSET(0x83AA800)
#define DG_TWEENING_DOTWEENMODULEUI_DOANCHORPOS3DX_OFFSET UNITYSDK_OFFSET(0x83A88E0)
#define DG_TWEENING_DOTWEENMODULEUI_DOANCHORPOS3DY_OFFSET UNITYSDK_OFFSET(0x83A85E0)
#define DG_TWEENING_DOTWEENMODULEUI_DOANCHORPOS3DZ_OFFSET UNITYSDK_OFFSET(0x83A8170)
#define DG_TWEENING_DOTWEENMODULEUI_DOANCHORPOS3D_OFFSET UNITYSDK_OFFSET(0x83AB930)
#define DG_TWEENING_DOTWEENMODULEUI_DOANCHORPOSX_OFFSET UNITYSDK_OFFSET(0x83A9C30)
#define DG_TWEENING_DOTWEENMODULEUI_DOANCHORPOSY_OFFSET UNITYSDK_OFFSET(0x83AADD0)
#define DG_TWEENING_DOTWEENMODULEUI_DOANCHORPOS_OFFSET UNITYSDK_OFFSET(0x83AAAE0)
#define DG_TWEENING_DOTWEENMODULEUI_DOBLENDABLECOLOR_1_OFFSET UNITYSDK_OFFSET(0x83A8A80)
#define DG_TWEENING_DOTWEENMODULEUI_DOBLENDABLECOLOR_2_OFFSET UNITYSDK_OFFSET(0x83AB580)
#define DG_TWEENING_DOTWEENMODULEUI_DOBLENDABLECOLOR_OFFSET UNITYSDK_OFFSET(0x83A7900)
#define DG_TWEENING_DOTWEENMODULEUI_DOCOLOR_1_OFFSET UNITYSDK_OFFSET(0x83A8780)
#define DG_TWEENING_DOTWEENMODULEUI_DOCOLOR_2_OFFSET UNITYSDK_OFFSET(0x83A9790)
#define DG_TWEENING_DOTWEENMODULEUI_DOCOLOR_3_OFFSET UNITYSDK_OFFSET(0x83AA540)
#define DG_TWEENING_DOTWEENMODULEUI_DOCOLOR_OFFSET UNITYSDK_OFFSET(0x83A8480)
#define DG_TWEENING_DOTWEENMODULEUI_DOCOUNTER_OFFSET UNITYSDK_OFFSET(0x83A9EE0)
#define DG_TWEENING_DOTWEENMODULEUI_DOFADE_1_OFFSET UNITYSDK_OFFSET(0x83A9DB0)
#define DG_TWEENING_DOTWEENMODULEUI_DOFADE_2_OFFSET UNITYSDK_OFFSET(0x83AAC50)
#define DG_TWEENING_DOTWEENMODULEUI_DOFADE_3_OFFSET UNITYSDK_OFFSET(0x83AB400)
#define DG_TWEENING_DOTWEENMODULEUI_DOFADE_4_OFFSET UNITYSDK_OFFSET(0x83ABAD0)
#define DG_TWEENING_DOTWEENMODULEUI_DOFADE_OFFSET UNITYSDK_OFFSET(0x83A7780)
#define DG_TWEENING_DOTWEENMODULEUI_DOFILLAMOUNT_OFFSET UNITYSDK_OFFSET(0x83A7E80)
#define DG_TWEENING_DOTWEENMODULEUI_DOFLEXIBLESIZE_OFFSET UNITYSDK_OFFSET(0x83AAF50)
#define DG_TWEENING_DOTWEENMODULEUI_DOGRADIENTCOLOR_OFFSET UNITYSDK_OFFSET(0x83A9330)
#define DG_TWEENING_DOTWEENMODULEUI_DOHORIZONTALNORMALIZEDPOS_OFFSET UNITYSDK_OFFSET(0x83AB0C0)
#define DG_TWEENING_DOTWEENMODULEUI_DOJUMPANCHORPOS_OFFSET UNITYSDK_OFFSET(0x83AA060)
#define DG_TWEENING_DOTWEENMODULEUI_DOMINSIZE_OFFSET UNITYSDK_OFFSET(0x83A8310)
#define DG_TWEENING_DOTWEENMODULEUI_DONORMALIZEDPOS_OFFSET UNITYSDK_OFFSET(0x83AB7C0)
#define DG_TWEENING_DOTWEENMODULEUI_DOPIVOTX_OFFSET UNITYSDK_OFFSET(0x83A74B0)
#define DG_TWEENING_DOTWEENMODULEUI_DOPIVOTY_OFFSET UNITYSDK_OFFSET(0x83AA680)
#define DG_TWEENING_DOTWEENMODULEUI_DOPIVOT_OFFSET UNITYSDK_OFFSET(0x83A7630)
#define DG_TWEENING_DOTWEENMODULEUI_DOPREFERREDSIZE_OFFSET UNITYSDK_OFFSET(0x83A8E50)
#define DG_TWEENING_DOTWEENMODULEUI_DOPUNCHANCHORPOS_OFFSET UNITYSDK_OFFSET(0x83A8CC0)
#define DG_TWEENING_DOTWEENMODULEUI_DOSCALE_OFFSET UNITYSDK_OFFSET(0x83A98F0)
#define DG_TWEENING_DOTWEENMODULEUI_DOSHAKEANCHORPOS_1_OFFSET UNITYSDK_OFFSET(0x83A9A40)
#define DG_TWEENING_DOTWEENMODULEUI_DOSHAKEANCHORPOS_OFFSET UNITYSDK_OFFSET(0x83A9130)
#define DG_TWEENING_DOTWEENMODULEUI_DOSHAPECIRCLE_OFFSET UNITYSDK_OFFSET(0x83A7CB0)
#define DG_TWEENING_DOTWEENMODULEUI_DOSIZEDELTA_OFFSET UNITYSDK_OFFSET(0x83AA970)
#define DG_TWEENING_DOTWEENMODULEUI_DOTEXT_OFFSET UNITYSDK_OFFSET(0x83AB210)
#define DG_TWEENING_DOTWEENMODULEUI_DOVALUE_OFFSET UNITYSDK_OFFSET(0x83A7B40)
#define DG_TWEENING_DOTWEENMODULEUI_DOVERTICALNORMALIZEDPOS_OFFSET UNITYSDK_OFFSET(0x83A8000)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModuleUI_TypeDefinitionIndex = 45964;

	class DOTweenModuleUI : public ::System::Object
	{
	public:
		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>* DOPivotX(::UnityEngine::RectTransform* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::RectTransform*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOPIVOTX_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>* DOPivot(::UnityEngine::RectTransform* A729875DF9D84702, ::UnityEngine::Vector2 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOPIVOT_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>* DOFade(::UnityEngine::UI::Image* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>*(*)(::UnityEngine::UI::Image*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOFADE_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Tweener* DOBlendableColor(::UnityEngine::UI::Text* A729875DF9D84702, ::UnityEngine::Color BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::UI::Text*, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOBLENDABLECOLOR_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>* DOValue(::UnityEngine::UI::Slider* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>*(*)(::UnityEngine::UI::Slider*, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOVALUE_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::CircleOptions>* DOShapeCircle(::UnityEngine::RectTransform* A729875DF9D84702, ::UnityEngine::Vector2 FDA3051A4860F5DD, ::System::Single A907CC6557133156, ::System::Single AFD5C6E23FE127FA, ::System::Boolean ABAFFEBD765CAD81, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::CircleOptions>*(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOSHAPECIRCLE_OFFSET))(A729875DF9D84702, FDA3051A4860F5DD, A907CC6557133156, AFD5C6E23FE127FA, ABAFFEBD765CAD81, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>* DOFillAmount(::UnityEngine::UI::Image* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>*(*)(::UnityEngine::UI::Image*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOFILLAMOUNT_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Tweener* DOVerticalNormalizedPos(::UnityEngine::UI::ScrollRect* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::UI::ScrollRect*, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOVERTICALNORMALIZEDPOS_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>* DOAnchorPos3DZ(::UnityEngine::RectTransform* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::RectTransform*, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOANCHORPOS3DZ_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>* DOMinSize(::UnityEngine::UI::LayoutElement* A729875DF9D84702, ::UnityEngine::Vector2 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::UI::LayoutElement*, ::UnityEngine::Vector2, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOMINSIZE_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>* DOColor(::UnityEngine::UI::Image* A729875DF9D84702, ::UnityEngine::Color BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>*(*)(::UnityEngine::UI::Image*, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOCOLOR_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>* DOAnchorPos3DY(::UnityEngine::RectTransform* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::RectTransform*, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOANCHORPOS3DY_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>* DOColor_1(::UnityEngine::UI::Outline* A729875DF9D84702, ::UnityEngine::Color BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>*(*)(::UnityEngine::UI::Outline*, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOCOLOR_1_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>* DOAnchorPos3DX(::UnityEngine::RectTransform* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::RectTransform*, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOANCHORPOS3DX_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Tweener* DOBlendableColor_1(::UnityEngine::UI::Image* A729875DF9D84702, ::UnityEngine::Color BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::UI::Image*, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOBLENDABLECOLOR_1_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Tweener* DOPunchAnchorPos(::UnityEngine::RectTransform* A729875DF9D84702, ::UnityEngine::Vector2 A017E62CAF99021B, ::System::Single AFD5C6E23FE127FA, ::System::Int32 B5294AD83AF7C05D, ::System::Single AC842CFF12BFA411, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::System::Single, ::System::Int32, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOPUNCHANCHORPOS_OFFSET))(A729875DF9D84702, A017E62CAF99021B, AFD5C6E23FE127FA, B5294AD83AF7C05D, AC842CFF12BFA411, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>* DOPreferredSize(::UnityEngine::UI::LayoutElement* A729875DF9D84702, ::UnityEngine::Vector2 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::UI::LayoutElement*, ::UnityEngine::Vector2, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOPREFERREDSIZE_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>* DOAnchorMax(::UnityEngine::RectTransform* A729875DF9D84702, ::UnityEngine::Vector2 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOANCHORMAX_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Tweener* DOShakeAnchorPos(::UnityEngine::RectTransform* A729875DF9D84702, ::System::Single AFD5C6E23FE127FA, ::UnityEngine::Vector2 A7ADB51C18CF93B4, ::System::Int32 B5294AD83AF7C05D, ::System::Single E9D215EDD9B3C871, ::System::Boolean AE5FB6BC6547CAEA, ::System::Boolean F7E63B89059E72DB, ::DG::Tweening::ShakeRandomnessMode AA566D744B638D9A)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::RectTransform*, ::System::Single, ::UnityEngine::Vector2, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Boolean, ::DG::Tweening::ShakeRandomnessMode))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOSHAKEANCHORPOS_OFFSET))(A729875DF9D84702, AFD5C6E23FE127FA, A7ADB51C18CF93B4, B5294AD83AF7C05D, E9D215EDD9B3C871, AE5FB6BC6547CAEA, F7E63B89059E72DB, AA566D744B638D9A);
		}

		static ::DG::Tweening::Sequence* DOGradientColor(::UnityEngine::UI::Image* A729875DF9D84702, ::UnityEngine::Gradient* F92D9A62297C1E37, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Sequence*(*)(::UnityEngine::UI::Image*, ::UnityEngine::Gradient*, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOGRADIENTCOLOR_OFFSET))(A729875DF9D84702, F92D9A62297C1E37, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>* DOColor_2(::UnityEngine::UI::Text* A729875DF9D84702, ::UnityEngine::Color BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>*(*)(::UnityEngine::UI::Text*, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOCOLOR_2_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>* DOScale(::UnityEngine::UI::Outline* A729875DF9D84702, ::UnityEngine::Vector2 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::UI::Outline*, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOSCALE_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Tweener* DOShakeAnchorPos_1(::UnityEngine::RectTransform* A729875DF9D84702, ::System::Single AFD5C6E23FE127FA, ::System::Single A7ADB51C18CF93B4, ::System::Int32 B5294AD83AF7C05D, ::System::Single E9D215EDD9B3C871, ::System::Boolean AE5FB6BC6547CAEA, ::System::Boolean F7E63B89059E72DB, ::DG::Tweening::ShakeRandomnessMode AA566D744B638D9A)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::RectTransform*, ::System::Single, ::System::Single, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Boolean, ::DG::Tweening::ShakeRandomnessMode))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOSHAKEANCHORPOS_1_OFFSET))(A729875DF9D84702, AFD5C6E23FE127FA, A7ADB51C18CF93B4, B5294AD83AF7C05D, E9D215EDD9B3C871, AE5FB6BC6547CAEA, F7E63B89059E72DB, AA566D744B638D9A);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>* DOAnchorPosX(::UnityEngine::RectTransform* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::RectTransform*, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOANCHORPOSX_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>* DOFade_1(::UnityEngine::CanvasGroup* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>*(*)(::UnityEngine::CanvasGroup*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOFADE_1_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::System::Int32, ::System::Int32, ::DG::Tweening::Plugins::Options::NoOptions>* DOCounter(::UnityEngine::UI::Text* A729875DF9D84702, ::System::Int32 B45602DC43826DF0, ::System::Int32 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean E36F6359D8660F31, ::System::Globalization::CultureInfo* B098E1F4900EE37A)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::System::Int32, ::System::Int32, ::DG::Tweening::Plugins::Options::NoOptions>*(*)(::UnityEngine::UI::Text*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOCOUNTER_OFFSET))(A729875DF9D84702, B45602DC43826DF0, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, E36F6359D8660F31, B098E1F4900EE37A);
		}

		static ::DG::Tweening::Sequence* DOJumpAnchorPos(::UnityEngine::RectTransform* A729875DF9D84702, ::UnityEngine::Vector2 BCA1DC94B7F0D82B, ::System::Single A2378F5F6AC2C1CB, ::System::Int32 F84A4A266627735C, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Sequence*(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::System::Single, ::System::Int32, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOJUMPANCHORPOS_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, A2378F5F6AC2C1CB, F84A4A266627735C, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>* DOColor_3(::UnityEngine::UI::Graphic* A729875DF9D84702, ::UnityEngine::Color BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>*(*)(::UnityEngine::UI::Graphic*, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOCOLOR_3_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>* DOPivotY(::UnityEngine::RectTransform* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::RectTransform*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOPIVOTY_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>* DOAnchorMin(::UnityEngine::RectTransform* A729875DF9D84702, ::UnityEngine::Vector2 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOANCHORMIN_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>* DOSizeDelta(::UnityEngine::RectTransform* A729875DF9D84702, ::UnityEngine::Vector2 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOSIZEDELTA_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>* DOAnchorPos(::UnityEngine::RectTransform* A729875DF9D84702, ::UnityEngine::Vector2 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOANCHORPOS_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>* DOFade_2(::UnityEngine::UI::Text* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>*(*)(::UnityEngine::UI::Text*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOFADE_2_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>* DOAnchorPosY(::UnityEngine::RectTransform* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::RectTransform*, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOANCHORPOSY_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>* DOFlexibleSize(::UnityEngine::UI::LayoutElement* A729875DF9D84702, ::UnityEngine::Vector2 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::UI::LayoutElement*, ::UnityEngine::Vector2, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOFLEXIBLESIZE_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Tweener* DOHorizontalNormalizedPos(::UnityEngine::UI::ScrollRect* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::UI::ScrollRect*, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOHORIZONTALNORMALIZEDPOS_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::System::String*, ::System::String*, ::DG::Tweening::Plugins::Options::StringOptions>* DOText(::UnityEngine::UI::Text* A729875DF9D84702, ::System::String* BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AACC1BBB9B4BF54C, ::DG::Tweening::ScrambleMode B03D60214A2ACAD1, ::System::String* EA0E8FDFB247394B)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::System::String*, ::System::String*, ::DG::Tweening::Plugins::Options::StringOptions>*(*)(::UnityEngine::UI::Text*, ::System::String*, ::System::Single, ::System::Boolean, ::DG::Tweening::ScrambleMode, ::System::String*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOTEXT_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AACC1BBB9B4BF54C, B03D60214A2ACAD1, EA0E8FDFB247394B);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>* DOFade_3(::UnityEngine::UI::Outline* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>*(*)(::UnityEngine::UI::Outline*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOFADE_3_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Tweener* DOBlendableColor_2(::UnityEngine::UI::Graphic* A729875DF9D84702, ::UnityEngine::Color BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::UI::Graphic*, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOBLENDABLECOLOR_2_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Tweener* DONormalizedPos(::UnityEngine::UI::ScrollRect* A729875DF9D84702, ::UnityEngine::Vector2 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::UI::ScrollRect*, ::UnityEngine::Vector2, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DONORMALIZEDPOS_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>* DOAnchorPos3D(::UnityEngine::RectTransform* A729875DF9D84702, ::UnityEngine::Vector3 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOANCHORPOS3D_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>* DOFade_4(::UnityEngine::UI::Graphic* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>*(*)(::UnityEngine::UI::Graphic*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_DOFADE_4_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}
	};
}
