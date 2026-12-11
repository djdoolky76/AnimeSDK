#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Ease.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/TMPro/TextMeshProUGUI.h"
#include "unitysdk/miHoYo/HYG/Localization/LanguageFontType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Localization/LocalizationFontConfig_FontSpacingConfig.h"

class E22DCACAD7BA15A8;
class FBD775F641AB9E42;
namespace DG::Tweening { class Sequence; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace miHoYo::HYG::UI { class TextEx_DigitContainer; }
namespace miHoYo::HYG::UI { class TextEx_GMSwitch; }

#define MIHOYO_HYG_UI_TEXTEX_APPLYGENDERTAGS_OFFSET UNITYSDK_OFFSET(0xC65F430)
#define MIHOYO_HYG_UI_TEXTEX_APPLYLINEBREAKINGRULES_1_OFFSET UNITYSDK_OFFSET(0xC664150)
#define MIHOYO_HYG_UI_TEXTEX_APPLYLINEBREAKINGRULES_OFFSET UNITYSDK_OFFSET(0xC662DF0)
#define MIHOYO_HYG_UI_TEXTEX_APPLYRUNTIMELOCALIZEDLINESPACING_OFFSET UNITYSDK_OFFSET(0xC6638A0)
#define MIHOYO_HYG_UI_TEXTEX_APPLYSPACING_OFFSET UNITYSDK_OFFSET(0xC660DC0)
#define MIHOYO_HYG_UI_TEXTEX_APPLYTURKISHUPPERCASE_OFFSET UNITYSDK_OFFSET(0xC663020)
#define MIHOYO_HYG_UI_TEXTEX_AWAKE_OFFSET UNITYSDK_OFFSET(0xC660F70)
#define MIHOYO_HYG_UI_TEXTEX_CANCELDEFERREDDYNAMICTEXT_OFFSET UNITYSDK_OFFSET(0xC65E5D0)
#define MIHOYO_HYG_UI_TEXTEX_CANCELDYNAMICTEXTREQUEST_OFFSET UNITYSDK_OFFSET(0xC662620)
#define MIHOYO_HYG_UI_TEXTEX_CHECKTEXTBYLANTYPE_OFFSET UNITYSDK_OFFSET(0xC65CF30)
#define MIHOYO_HYG_UI_TEXTEX_CLEANUPROLLHELPER_OFFSET UNITYSDK_OFFSET(0xC65DE90)
#define MIHOYO_HYG_UI_TEXTEX_CREATEDIGITCONTAINER_OFFSET UNITYSDK_OFFSET(0xC660090)
#define MIHOYO_HYG_UI_TEXTEX_CREATEDIGITTEXTTEMPLATE_OFFSET UNITYSDK_OFFSET(0xC65D840)
#define MIHOYO_HYG_UI_TEXTEX_CREATETEXTINCONTAINER_OFFSET UNITYSDK_OFFSET(0xC6632D0)
#define MIHOYO_HYG_UI_TEXTEX_FINISHROLL_OFFSET UNITYSDK_OFFSET(0xC661440)
#define MIHOYO_HYG_UI_TEXTEX_GETFIXEDLINEHEIGHTDELTA_OFFSET UNITYSDK_OFFSET(0xC65D380)
#define MIHOYO_HYG_UI_TEXTEX_GETFIXEDLINEHEIGHTSPACINGOFFSET_OFFSET UNITYSDK_OFFSET(0xC65DD00)
#define MIHOYO_HYG_UI_TEXTEX_GETFONTMATERIALKEY_OFFSET UNITYSDK_OFFSET(0xC661230)
#define MIHOYO_HYG_UI_TEXTEX_GETLOCALIZEDLINESPACINGOFFSET_OFFSET UNITYSDK_OFFSET(0xC664580)
#define MIHOYO_HYG_UI_TEXTEX_GETPREFERREDHEIGHT_OFFSET UNITYSDK_OFFSET(0xC65CDD0)
#define MIHOYO_HYG_UI_TEXTEX_GETPREFERREDVALUES_OFFSET UNITYSDK_OFFSET(0xC661580)
#define MIHOYO_HYG_UI_TEXTEX_GETTAGSAFECUTINDEX_OFFSET UNITYSDK_OFFSET(0xC65CCA0)
#define MIHOYO_HYG_UI_TEXTEX_GETTEXTTOFITSIZE_OFFSET UNITYSDK_OFFSET(0xC663640)
#define MIHOYO_HYG_UI_TEXTEX_GETTEXT_OFFSET UNITYSDK_OFFSET(0xC65D770)
#define MIHOYO_HYG_UI_TEXTEX_GET_CURRLANTYPE_OFFSET UNITYSDK_OFFSET(0xC664570)
#define MIHOYO_HYG_UI_TEXTEX_GET_FIXEDLINEHEIGHT_OFFSET UNITYSDK_OFFSET(0xC662190)
#define MIHOYO_HYG_UI_TEXTEX_GET_FONTMATERIALKEY_OFFSET UNITYSDK_OFFSET(0xC661170)
#define MIHOYO_HYG_UI_TEXTEX_GET_FONTTYPE_OFFSET UNITYSDK_OFFSET(0xC661800)
#define MIHOYO_HYG_UI_TEXTEX_GET_FORCEFIXEDLINEHEIGHT_OFFSET UNITYSDK_OFFSET(0xC664560)
#define MIHOYO_HYG_UI_TEXTEX_GET_ISDYNAMICSPRITETINTWITHTEXTCOLOR_OFFSET UNITYSDK_OFFSET(0xC65D4F0)
#define MIHOYO_HYG_UI_TEXTEX_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xC664130)
#define MIHOYO_HYG_UI_TEXTEX_LOCONAWAKE_OFFSET UNITYSDK_OFFSET(0xC65E110)
#define MIHOYO_HYG_UI_TEXTEX_LOCONDESTROY_OFFSET UNITYSDK_OFFSET(0xC65E840)
#define MIHOYO_HYG_UI_TEXTEX_LOCONDISABLE_OFFSET UNITYSDK_OFFSET(0xC65F5E0)
#define MIHOYO_HYG_UI_TEXTEX_LOCONENABLE_OFFSET UNITYSDK_OFFSET(0xC664060)
#define MIHOYO_HYG_UI_TEXTEX_NEEDTURKISHUPPERCASE_OFFSET UNITYSDK_OFFSET(0xC662EB0)
#define MIHOYO_HYG_UI_TEXTEX_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0xC663230)
#define MIHOYO_HYG_UI_TEXTEX_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0xC663590)
#define MIHOYO_HYG_UI_TEXTEX_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC65E310)
#define MIHOYO_HYG_UI_TEXTEX_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC6612F0)
#define MIHOYO_HYG_UI_TEXTEX_ONDYNAMICATLASRESIZED_OFFSET UNITYSDK_OFFSET(0xC664860)
#define MIHOYO_HYG_UI_TEXTEX_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC663D90)
#define MIHOYO_HYG_UI_TEXTEX_ONFONTSESSIONCHANGED_OFFSET UNITYSDK_OFFSET(0xC6647C0)
#define MIHOYO_HYG_UI_TEXTEX_PARSEINPUTTEXT_OFFSET UNITYSDK_OFFSET(0xC663B60)
#define MIHOYO_HYG_UI_TEXTEX_REFRESHDYNAMICSPRITEMASKMATERIALS_OFFSET UNITYSDK_OFFSET(0xC661C50)
#define MIHOYO_HYG_UI_TEXTEX_REFRESHFONT_OFFSET UNITYSDK_OFFSET(0xC6621A0)
#define MIHOYO_HYG_UI_TEXTEX_REFRESHRUNTIMEFALLBACK_1_OFFSET UNITYSDK_OFFSET(0xC662470)
#define MIHOYO_HYG_UI_TEXTEX_REFRESHRUNTIMEFALLBACK_OFFSET UNITYSDK_OFFSET(0xC6623D0)
#define MIHOYO_HYG_UI_TEXTEX_REFRESHSPACING_OFFSET UNITYSDK_OFFSET(0xC65DBA0)
#define MIHOYO_HYG_UI_TEXTEX_REFRESHTEXT_OFFSET UNITYSDK_OFFSET(0xC65D500)
#define MIHOYO_HYG_UI_TEXTEX_RELEASEDYNAMICSPRITES_OFFSET UNITYSDK_OFFSET(0xC65E6A0)
#define MIHOYO_HYG_UI_TEXTEX_RESETFONTMATERIALKEY_OFFSET UNITYSDK_OFFSET(0xC65C7D0)
#define MIHOYO_HYG_UI_TEXTEX_ROLLTOVALUE_OFFSET UNITYSDK_OFFSET(0xC65F900)
#define MIHOYO_HYG_UI_TEXTEX_SETFONTMATERIALKEY_OFFSET UNITYSDK_OFFSET(0xC65C880)
#define MIHOYO_HYG_UI_TEXTEX_SETTEXTALPHA_OFFSET UNITYSDK_OFFSET(0xC65DFD0)
#define MIHOYO_HYG_UI_TEXTEX_SETTEXTWITHDYNAMICSPRITE_OFFSET UNITYSDK_OFFSET(0xC65E9D0)
#define MIHOYO_HYG_UI_TEXTEX_SETUPTEXT_1_OFFSET UNITYSDK_OFFSET(0xC661B40)
#define MIHOYO_HYG_UI_TEXTEX_SETUPTEXT_OFFSET UNITYSDK_OFFSET(0xC661990)
#define MIHOYO_HYG_UI_TEXTEX_SET_CURRLANTYPE_OFFSET UNITYSDK_OFFSET(0xC663630)
#define MIHOYO_HYG_UI_TEXTEX_SET_FIXEDLINEHEIGHT_OFFSET UNITYSDK_OFFSET(0xC664710)
#define MIHOYO_HYG_UI_TEXTEX_SET_FONTMATERIALKEY_OFFSET UNITYSDK_OFFSET(0xC663870)
#define MIHOYO_HYG_UI_TEXTEX_SET_FONTTYPE_OFFSET UNITYSDK_OFFSET(0xC664700)
#define MIHOYO_HYG_UI_TEXTEX_SET_FORCEFIXEDLINEHEIGHT_OFFSET UNITYSDK_OFFSET(0xC65DAF0)
#define MIHOYO_HYG_UI_TEXTEX_SET_ISDYNAMICSPRITETINTWITHTEXTCOLOR_OFFSET UNITYSDK_OFFSET(0xC661140)
#define MIHOYO_HYG_UI_TEXTEX_SET_TEXT_OFFSET UNITYSDK_OFFSET(0xC662860)
#define MIHOYO_HYG_UI_TEXTEX_STOPROLL_OFFSET UNITYSDK_OFFSET(0xC65DDD0)
#define MIHOYO_HYG_UI_TEXTEX_SYNCROLLTEXTCOLOR_OFFSET UNITYSDK_OFFSET(0xC65F680)
#define MIHOYO_HYG_UI_TEXTEX_TRUNCATETEXTTOFITSIZE_OFFSET UNITYSDK_OFFSET(0xC65CA30)
#define MIHOYO_HYG_UI_TEXTEX__CCTOR_OFFSET UNITYSDK_OFFSET(0xC6617C0)
#define MIHOYO_HYG_UI_TEXTEX__CTOR_OFFSET UNITYSDK_OFFSET(0xC6627D0)
#define MIHOYO_HYG_UI_TEXTEX___IFIXBASEPROXY_AWAKE_OFFSET UNITYSDK_OFFSET(0xC662610)
#define MIHOYO_HYG_UI_TEXTEX___IFIXBASEPROXY_GETPREFERREDHEIGHT_OFFSET UNITYSDK_OFFSET(0xC65E300)
#define MIHOYO_HYG_UI_TEXTEX___IFIXBASEPROXY_GETPREFERREDVALUES_OFFSET UNITYSDK_OFFSET(0xC65DAD0)
#define MIHOYO_HYG_UI_TEXTEX___IFIXBASEPROXY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC660DB0)
#define MIHOYO_HYG_UI_TEXTEX___IFIXBASEPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC65DAE0)
#define MIHOYO_HYG_UI_TEXTEX___IFIXBASEPROXY_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC663B40)
#define MIHOYO_HYG_UI_TEXTEX___IFIXBASEPROXY_PARSEINPUTTEXT_OFFSET UNITYSDK_OFFSET(0xC663B50)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TextEx_TypeDefinitionIndex = 13653;

	class TextEx : public ::TMPro::TextMeshProUGUI
	{
	public:
		static ::System::Text::StringBuilder** StaticGet__lineBreakSb()
		{
			return (::System::Text::StringBuilder**)Il2CppClass::FromTypeDefinitionIndex(TextEx_TypeDefinitionIndex)->GetStaticField(0xF818, 2);
		}
		::Il2CppArray<::FBD775F641AB9E42*>* textProcessors; // 0x7A8
		::E22DCACAD7BA15A8* _dynamicTMPSpriteAsset; // 0x7B0
		::System::Collections::Generic::List_1<::System::String*>* _spritePaths; // 0x7B8
		::System::Collections::Generic::List_1<::System::String*>* _pendingSpritePaths; // 0x7C0
		::System::Int32 _dynamicSpriteRequestId; // 0x7C8
		::System::Byte _padding0[0x4];
		::System::String* _deferredDynamicText; // 0x7D0
		::System::Action_1<::System::Boolean>* _deferredDynamicCallback; // 0x7D8
		::miHoYo::HYG::UI::TextEx_GMSwitch* gmSwitch; // 0x7E0
		::System::Boolean _isDynamicSpriteTintWithTextColor; // 0x7E8
		::System::Boolean _isAwake; // 0x7E9
		::System::Byte _padding1[0x6];
		::System::String* TextID; // 0x7F0
		::System::Boolean isDynamic; // 0x7F8
		::System::Boolean isSharedUsage; // 0x7F9
		::System::Boolean allowSetEmpty; // 0x7FA
		::System::Boolean lockPreviewLanguage; // 0x7FB
		::miHoYo::HYG::Localization::LanguageFontType _fontType; // 0x7FC
		::System::String* _fontMaterialKey; // 0x800
		::System::Boolean _forceFixedLineHeight; // 0x808
		::System::Byte _padding2[0x3];
		::System::Single _fixedLineHeight; // 0x80C
		::System::Boolean hasSetTextId; // 0x810
		::System::Byte _padding3[0x7];
		::Il2CppArray<::System::Object*>* _replaceParams; // 0x818
		::Proto::LanguageType _currLanType; // 0x820
		::System::UInt32 _appliedFontGeneration; // 0x824
		::System::String* _textMapResult; // 0x828
		::System::Boolean _runtimeLineSpacingBaseCaptured; // 0x830
		::System::Byte _padding4[0x3];
		::System::Single _runtimeLineSpacingBase; // 0x834
		::System::Action_1<::Proto::LanguageType>* _onLanguageChange; // 0x838
		::System::Action* _onFontSessionChanged; // 0x840
		::System::Boolean _isUseRoll; // 0x848
		::System::Byte _padding5[0x7];
		::DG::Tweening::Sequence* _rollSequence; // 0x850
		::Il2CppArray<::System::Object*>* _digitContainers; // 0x858

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX__CTOR_OFFSET))(this);
		}

		::System::Void ResetFontMaterialKey()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_RESETFONTMATERIALKEY_OFFSET))(this);
		}

		::System::Void TruncateTextToFitSize(::System::String* A529B5187E04386F, ::System::String* E5F8E2455EA588F5, ::System::String* B03A2CA4485736E4, ::System::Single E9B635CCDE57D1AC, ::System::Single F6ADB82C6076A7CC)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_TRUNCATETEXTTOFITSIZE_OFFSET))(this, A529B5187E04386F, E5F8E2455EA588F5, B03A2CA4485736E4, E9B635CCDE57D1AC, F6ADB82C6076A7CC);
		}

		::System::Single GetPreferredHeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_GETPREFERREDHEIGHT_OFFSET))(this);
		}

		::System::Boolean get_IsDynamicSpriteTintWithTextColor()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_GET_ISDYNAMICSPRITETINTWITHTEXTCOLOR_OFFSET))(this);
		}

		::System::Void RefreshText()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_REFRESHTEXT_OFFSET))(this);
		}

		::UnityEngine::GameObject* CreateDigitTextTemplate()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_CREATEDIGITTEXTTEMPLATE_OFFSET))(this);
		}

		::UnityEngine::Vector2 __iFixBaseProxy_GetPreferredValues(::System::String* BB578268137759BE)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX___IFIXBASEPROXY_GETPREFERREDVALUES_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX___IFIXBASEPROXY_ONDISABLE_OFFSET))(this);
		}

		::System::Void set_forceFixedLineHeight(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_SET_FORCEFIXEDLINEHEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single GetFixedLineHeightSpacingOffset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_GETFIXEDLINEHEIGHTSPACINGOFFSET_OFFSET))(this);
		}

		static ::System::Int32 GetTagSafeCutIndex(::System::String* A529B5187E04386F, ::System::Int32 BF8C460A75D305B9)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_GETTAGSAFECUTINDEX_OFFSET))(A529B5187E04386F, BF8C460A75D305B9);
		}

		::System::Void StopRoll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_STOPROLL_OFFSET))(this);
		}

		::System::Void LocOnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_LOCONAWAKE_OFFSET))(this);
		}

		::System::Single __iFixBaseProxy_GetPreferredHeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX___IFIXBASEPROXY_GETPREFERREDHEIGHT_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_ONDESTROY_OFFSET))(this);
		}

		::System::Void SetTextWithDynamicSprite(::System::String* A2844BA7B3ADC246, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_SETTEXTWITHDYNAMICSPRITE_OFFSET))(this, A2844BA7B3ADC246, B3D271288425E9AB);
		}

		::System::Void LocOnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_LOCONDISABLE_OFFSET))(this);
		}

		::System::Void SyncRollTextColor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_SYNCROLLTEXTCOLOR_OFFSET))(this);
		}

		::System::Void RollToValue(::System::Int32 B45602DC43826DF0, ::System::Int32 F3D3431DE03B59DD, ::System::Single AFD5C6E23FE127FA, ::System::Single A60226D62EC6FC86, ::System::Action* AC076349D84DE1D2, ::DG::Tweening::Ease F70215200B51D233)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Action*, ::DG::Tweening::Ease))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_ROLLTOVALUE_OFFSET))(this, B45602DC43826DF0, F3D3431DE03B59DD, AFD5C6E23FE127FA, A60226D62EC6FC86, AC076349D84DE1D2, F70215200B51D233);
		}

		::System::Void __iFixBaseProxy_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX___IFIXBASEPROXY_ONDESTROY_OFFSET))(this);
		}

		::System::Void RefreshSpacing(::Proto::LanguageType FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_REFRESHSPACING_OFFSET))(this, FFBE49A82BA1ACC4);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_AWAKE_OFFSET))(this);
		}

		::System::Void set_IsDynamicSpriteTintWithTextColor(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_SET_ISDYNAMICSPRITETINTWITHTEXTCOLOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_FontMaterialKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_GET_FONTMATERIALKEY_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_ONDISABLE_OFFSET))(this);
		}

		::System::Void FinishRoll(::System::Int32 F3D3431DE03B59DD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_FINISHROLL_OFFSET))(this, F3D3431DE03B59DD);
		}

		::UnityEngine::Vector2 GetPreferredValues(::System::String* A2844BA7B3ADC246)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_GETPREFERREDVALUES_OFFSET))(this, A2844BA7B3ADC246);
		}

		::miHoYo::HYG::Localization::LanguageFontType get_FontType()
		{
			return ((::miHoYo::HYG::Localization::LanguageFontType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_GET_FONTTYPE_OFFSET))(this);
		}

		::System::Void CleanupRollHelper()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_CLEANUPROLLHELPER_OFFSET))(this);
		}

		::System::Void SetupText(::System::String* E1E4261948059224)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_SETUPTEXT_OFFSET))(this, E1E4261948059224);
		}

		::System::String* GetText(::System::String* E1E4261948059224, ::Il2CppArray<::System::Object*>* B9CB7AB9FE935985)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_GETTEXT_OFFSET))(this, E1E4261948059224, B9CB7AB9FE935985);
		}

		::System::Void RefreshDynamicSpriteMaskMaterials()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_REFRESHDYNAMICSPRITEMASKMATERIALS_OFFSET))(this);
		}

		::System::Single get_fixedLineHeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_GET_FIXEDLINEHEIGHT_OFFSET))(this);
		}

		::System::Boolean RefreshFont()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_REFRESHFONT_OFFSET))(this);
		}

		::System::Void RefreshRuntimeFallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_REFRESHRUNTIMEFALLBACK_OFFSET))(this);
		}

		::System::Void SetTextAlpha(::System::Byte B1F5523E009FF59F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_SETTEXTALPHA_OFFSET))(this, B1F5523E009FF59F);
		}

		::System::Void __iFixBaseProxy_Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX___IFIXBASEPROXY_AWAKE_OFFSET))(this);
		}

		::System::Void CancelDynamicTextRequest()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_CANCELDYNAMICTEXTREQUEST_OFFSET))(this);
		}

		::System::Void LocOnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_LOCONDESTROY_OFFSET))(this);
		}

		::System::Void set_text(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_SET_TEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		static ::System::String* ApplyTurkishUpperCase(::System::String* A529B5187E04386F)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_APPLYTURKISHUPPERCASE_OFFSET))(A529B5187E04386F);
		}

		::miHoYo::HYG::UI::TextEx_DigitContainer* CreateDigitContainer(::System::Int32 A49D34EC4D431153, ::System::Int32 E5CFD9123B8D1489, ::System::Single A3E33A54D93E6797, ::System::Single FD358CE667466C93, ::UnityEngine::GameObject* AF8E7F75E0560D0D)
		{
			return ((::miHoYo::HYG::UI::TextEx_DigitContainer*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_CREATEDIGITCONTAINER_OFFSET))(this, A49D34EC4D431153, E5CFD9123B8D1489, A3E33A54D93E6797, FD358CE667466C93, AF8E7F75E0560D0D);
		}

		::System::Void OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_ONBEFORESERIALIZE_OFFSET))(this);
		}

		::miHoYo::HYG::UI::TextEx* CreateTextInContainer(::UnityEngine::RectTransform* EF161BAA3C9EB0E2, ::System::String* B5D26432E45A8FB9, ::System::Single A3E33A54D93E6797, ::System::Single FD358CE667466C93, ::UnityEngine::GameObject* AF8E7F75E0560D0D)
		{
			return ((::miHoYo::HYG::UI::TextEx*(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::String*, ::System::Single, ::System::Single, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_CREATETEXTINCONTAINER_OFFSET))(this, EF161BAA3C9EB0E2, B5D26432E45A8FB9, A3E33A54D93E6797, FD358CE667466C93, AF8E7F75E0560D0D);
		}

		::System::Void ReleaseDynamicSprites(::System::Collections::Generic::List_1<::System::String*>* E5CD4A640A418B97)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_RELEASEDYNAMICSPRITES_OFFSET))(this, E5CD4A640A418B97);
		}

		::System::Void set_CurrLanType(::Proto::LanguageType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_SET_CURRLANTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* GetTextToFitSize(::System::String* A529B5187E04386F, ::System::String* E5F8E2455EA588F5, ::System::String* B03A2CA4485736E4, ::System::Single E9B635CCDE57D1AC, ::System::Single F6ADB82C6076A7CC)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_GETTEXTTOFITSIZE_OFFSET))(this, A529B5187E04386F, E5F8E2455EA588F5, B03A2CA4485736E4, E9B635CCDE57D1AC, F6ADB82C6076A7CC);
		}

		::System::Void set_FontMaterialKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_SET_FONTMATERIALKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ApplySpacing(::miHoYo::HYG::Localization::LocalizationFontConfig_FontSpacingConfig F130F37542C74DF9)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Localization::LocalizationFontConfig_FontSpacingConfig))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_APPLYSPACING_OFFSET))(this, F130F37542C74DF9);
		}

		::System::Void CancelDeferredDynamicText()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_CANCELDEFERREDDYNAMICTEXT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX___IFIXBASEPROXY_ONENABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ParseInputText()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX___IFIXBASEPROXY_PARSEINPUTTEXT_OFFSET))(this);
		}

		::System::Void ParseInputText()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_PARSEINPUTTEXT_OFFSET))(this);
		}

		::System::Single GetFixedLineHeightDelta()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_GETFIXEDLINEHEIGHTDELTA_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_ONENABLE_OFFSET))(this);
		}

		::System::String* get_text()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_GET_TEXT_OFFSET))(this);
		}

		::System::Void CheckTextByLanType(::Proto::LanguageType E51124EF3BBC92A7)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_CHECKTEXTBYLANTYPE_OFFSET))(this, E51124EF3BBC92A7);
		}

		::System::Void SetFontMaterialKey(::System::String* AFC471006E651C96)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_SETFONTMATERIALKEY_OFFSET))(this, AFC471006E651C96);
		}

		::System::String* ApplyGenderTags(::System::String* A529B5187E04386F)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_APPLYGENDERTAGS_OFFSET))(this, A529B5187E04386F);
		}

		::System::Void SetupText_1(::System::String* E1E4261948059224, ::Il2CppArray<::System::Object*>* B9CB7AB9FE935985)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_SETUPTEXT_1_OFFSET))(this, E1E4261948059224, B9CB7AB9FE935985);
		}

		static ::System::String* ApplyLineBreakingRules(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_APPLYLINEBREAKINGRULES_OFFSET))(A2844BA7B3ADC246);
		}

		::System::Boolean get_forceFixedLineHeight()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_GET_FORCEFIXEDLINEHEIGHT_OFFSET))(this);
		}

		::System::String* GetFontMaterialKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_GETFONTMATERIALKEY_OFFSET))(this);
		}

		::Proto::LanguageType get_CurrLanType()
		{
			return ((::Proto::LanguageType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_GET_CURRLANTYPE_OFFSET))(this);
		}

		static ::System::String* ApplyLineBreakingRules_1(::System::String* A2844BA7B3ADC246, ::Proto::LanguageType E51124EF3BBC92A7)
		{
			return ((::System::String*(*)(::System::String*, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_APPLYLINEBREAKINGRULES_1_OFFSET))(A2844BA7B3ADC246, E51124EF3BBC92A7);
		}

		::System::Void ApplyRuntimeLocalizedLineSpacing(::miHoYo::HYG::Localization::LocalizationFontConfig_FontSpacingConfig F130F37542C74DF9)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Localization::LocalizationFontConfig_FontSpacingConfig))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_APPLYRUNTIMELOCALIZEDLINESPACING_OFFSET))(this, F130F37542C74DF9);
		}

		::System::Boolean NeedTurkishUpperCase()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_NEEDTURKISHUPPERCASE_OFFSET))(this);
		}

		::System::Void RefreshRuntimeFallback_1(::System::String* B24D3B263058C682)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_REFRESHRUNTIMEFALLBACK_1_OFFSET))(this, B24D3B263058C682);
		}

		::System::Void set_FontType(::miHoYo::HYG::Localization::LanguageFontType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Localization::LanguageFontType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_SET_FONTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single GetLocalizedLineSpacingOffset(::miHoYo::HYG::Localization::LocalizationFontConfig_FontSpacingConfig A9B320DE113FAD51)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::Localization::LocalizationFontConfig_FontSpacingConfig))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_GETLOCALIZEDLINESPACINGOFFSET_OFFSET))(this, A9B320DE113FAD51);
		}

		::System::Void set_fixedLineHeight(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_SET_FIXEDLINEHEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void LocOnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_LOCONENABLE_OFFSET))(this);
		}

		::System::Void OnFontSessionChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_ONFONTSESSIONCHANGED_OFFSET))(this);
		}

		::System::Void OnDynamicAtlasResized()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_ONDYNAMICATLASRESIZED_OFFSET))(this);
		}
	};
}
