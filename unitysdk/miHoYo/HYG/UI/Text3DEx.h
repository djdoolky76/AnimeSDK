#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/TMPro/TextMeshPro.h"
#include "unitysdk/miHoYo/HYG/Localization/LanguageFontType.h"
#include "unitysdk/miHoYo/HYG/Localization/LocalizationFontConfig_FontSpacingConfig.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_UI_TEXT3DEX_APPLYRUNTIMELOCALIZEDLINESPACING_OFFSET UNITYSDK_OFFSET(0xC5E2E10)
#define MIHOYO_HYG_UI_TEXT3DEX_APPLYSPACING_OFFSET UNITYSDK_OFFSET(0xC5E25A0)
#define MIHOYO_HYG_UI_TEXT3DEX_AWAKE_OFFSET UNITYSDK_OFFSET(0xC5E2750)
#define MIHOYO_HYG_UI_TEXT3DEX_CHECKTEXTBYLANTYPE_OFFSET UNITYSDK_OFFSET(0xC5E1AE0)
#define MIHOYO_HYG_UI_TEXT3DEX_GETFONTMATERIALKEY_OFFSET UNITYSDK_OFFSET(0xC5E3040)
#define MIHOYO_HYG_UI_TEXT3DEX_GETLOCALIZEDLINESPACINGOFFSET_OFFSET UNITYSDK_OFFSET(0xC5E2A00)
#define MIHOYO_HYG_UI_TEXT3DEX_GETTEXT_OFFSET UNITYSDK_OFFSET(0xC5E2D20)
#define MIHOYO_HYG_UI_TEXT3DEX_GET_CURRLANTYPE_OFFSET UNITYSDK_OFFSET(0xC5E2E00)
#define MIHOYO_HYG_UI_TEXT3DEX_GET_FONTMATERIALKEY_OFFSET UNITYSDK_OFFSET(0xC5E2F80)
#define MIHOYO_HYG_UI_TEXT3DEX_GET_FONTTYPE_OFFSET UNITYSDK_OFFSET(0xC5E29F0)
#define MIHOYO_HYG_UI_TEXT3DEX_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xC5E31A0)
#define MIHOYO_HYG_UI_TEXT3DEX_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC5E2000)
#define MIHOYO_HYG_UI_TEXT3DEX_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC5E2B80)
#define MIHOYO_HYG_UI_TEXT3DEX_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC5E1950)
#define MIHOYO_HYG_UI_TEXT3DEX_ONFONTSESSIONCHANGED_OFFSET UNITYSDK_OFFSET(0xC5E33F0)
#define MIHOYO_HYG_UI_TEXT3DEX_REFRESHFONT_OFFSET UNITYSDK_OFFSET(0xC5E31C0)
#define MIHOYO_HYG_UI_TEXT3DEX_REFRESHRUNTIMEFALLBACK_1_OFFSET UNITYSDK_OFFSET(0xC5E3100)
#define MIHOYO_HYG_UI_TEXT3DEX_REFRESHRUNTIMEFALLBACK_OFFSET UNITYSDK_OFFSET(0xC5E2160)
#define MIHOYO_HYG_UI_TEXT3DEX_REFRESHSPACING_OFFSET UNITYSDK_OFFSET(0xC5E2440)
#define MIHOYO_HYG_UI_TEXT3DEX_REFRESHTEXT_OFFSET UNITYSDK_OFFSET(0xC5E34A0)
#define MIHOYO_HYG_UI_TEXT3DEX_SETUPTEXT_OFFSET UNITYSDK_OFFSET(0xC5E3720)
#define MIHOYO_HYG_UI_TEXT3DEX_SET_CURRLANTYPE_OFFSET UNITYSDK_OFFSET(0xC5E2DF0)
#define MIHOYO_HYG_UI_TEXT3DEX_SET_FONTMATERIALKEY_OFFSET UNITYSDK_OFFSET(0xC5E2300)
#define MIHOYO_HYG_UI_TEXT3DEX_SET_FONTTYPE_OFFSET UNITYSDK_OFFSET(0xC5E3840)
#define MIHOYO_HYG_UI_TEXT3DEX_SET_TEXT_OFFSET UNITYSDK_OFFSET(0xC5E2330)
#define MIHOYO_HYG_UI_TEXT3DEX__CTOR_OFFSET UNITYSDK_OFFSET(0xC5E1F20)
#define MIHOYO_HYG_UI_TEXT3DEX___IFIXBASEPROXY_AWAKE_OFFSET UNITYSDK_OFFSET(0xC5E3690)
#define MIHOYO_HYG_UI_TEXT3DEX___IFIXBASEPROXY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC5E2430)
#define MIHOYO_HYG_UI_TEXT3DEX___IFIXBASEPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC5E36A0)
#define MIHOYO_HYG_UI_TEXT3DEX___IFIXBASEPROXY_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC5E3490)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int Text3DEx_TypeDefinitionIndex = 13422;

	class Text3DEx : public ::TMPro::TextMeshPro
	{
	public:
		::System::String* TextID; // 0x770
		::System::Boolean isDynamic; // 0x778
		::System::Boolean isSharedUsage; // 0x779
		::System::Byte _padding0[0x2];
		::miHoYo::HYG::Localization::LanguageFontType _fontType; // 0x77C
		::System::String* _fontMaterialKey; // 0x780
		::System::Boolean hasSetTextId; // 0x788
		::System::Byte _padding1[0x7];
		::Il2CppArray<::System::Object*>* _replaceParams; // 0x790
		::Proto::LanguageType _currLanType; // 0x798
		::System::UInt32 _appliedFontGeneration; // 0x79C
		::System::String* _textMapResult; // 0x7A0
		::System::Boolean _runtimeLineSpacingBaseCaptured; // 0x7A8
		::System::Byte _padding2[0x3];
		::System::Single _runtimeLineSpacingBase; // 0x7AC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXT3DEX__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXT3DEX_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXT3DEX_ONDESTROY_OFFSET))(this);
		}

		::System::Void RefreshRuntimeFallback(::System::String* B24D3B263058C682)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXT3DEX_REFRESHRUNTIMEFALLBACK_OFFSET))(this, B24D3B263058C682);
		}

		::System::Void set_FontMaterialKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXT3DEX_SET_FONTMATERIALKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_text(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXT3DEX_SET_TEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXT3DEX___IFIXBASEPROXY_ONDESTROY_OFFSET))(this);
		}

		::System::Void RefreshSpacing(::Proto::LanguageType FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXT3DEX_REFRESHSPACING_OFFSET))(this, FFBE49A82BA1ACC4);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXT3DEX_AWAKE_OFFSET))(this);
		}

		::miHoYo::HYG::Localization::LanguageFontType get_FontType()
		{
			return ((::miHoYo::HYG::Localization::LanguageFontType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXT3DEX_GET_FONTTYPE_OFFSET))(this);
		}

		::System::Single GetLocalizedLineSpacingOffset(::miHoYo::HYG::Localization::LocalizationFontConfig_FontSpacingConfig A9B320DE113FAD51)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::Localization::LocalizationFontConfig_FontSpacingConfig))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXT3DEX_GETLOCALIZEDLINESPACINGOFFSET_OFFSET))(this, A9B320DE113FAD51);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXT3DEX_ONDISABLE_OFFSET))(this);
		}

		::System::String* GetText(::System::String* E1E4261948059224, ::Il2CppArray<::System::Object*>* B9CB7AB9FE935985)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXT3DEX_GETTEXT_OFFSET))(this, E1E4261948059224, B9CB7AB9FE935985);
		}

		::System::Void set_CurrLanType(::Proto::LanguageType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXT3DEX_SET_CURRLANTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::LanguageType get_CurrLanType()
		{
			return ((::Proto::LanguageType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXT3DEX_GET_CURRLANTYPE_OFFSET))(this);
		}

		::System::Void ApplyRuntimeLocalizedLineSpacing(::miHoYo::HYG::Localization::LocalizationFontConfig_FontSpacingConfig F130F37542C74DF9)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Localization::LocalizationFontConfig_FontSpacingConfig))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXT3DEX_APPLYRUNTIMELOCALIZEDLINESPACING_OFFSET))(this, F130F37542C74DF9);
		}

		::System::String* get_FontMaterialKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXT3DEX_GET_FONTMATERIALKEY_OFFSET))(this);
		}

		::System::Void RefreshRuntimeFallback_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXT3DEX_REFRESHRUNTIMEFALLBACK_1_OFFSET))(this);
		}

		::System::String* get_text()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXT3DEX_GET_TEXT_OFFSET))(this);
		}

		::System::Boolean RefreshFont()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXT3DEX_REFRESHFONT_OFFSET))(this);
		}

		::System::Void OnFontSessionChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXT3DEX_ONFONTSESSIONCHANGED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXT3DEX___IFIXBASEPROXY_ONENABLE_OFFSET))(this);
		}

		::System::Void CheckTextByLanType(::Proto::LanguageType E51124EF3BBC92A7)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXT3DEX_CHECKTEXTBYLANTYPE_OFFSET))(this, E51124EF3BBC92A7);
		}

		::System::Void ApplySpacing(::miHoYo::HYG::Localization::LocalizationFontConfig_FontSpacingConfig F130F37542C74DF9)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Localization::LocalizationFontConfig_FontSpacingConfig))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXT3DEX_APPLYSPACING_OFFSET))(this, F130F37542C74DF9);
		}

		::System::String* GetFontMaterialKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXT3DEX_GETFONTMATERIALKEY_OFFSET))(this);
		}

		::System::Void RefreshText()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXT3DEX_REFRESHTEXT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXT3DEX___IFIXBASEPROXY_AWAKE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXT3DEX___IFIXBASEPROXY_ONDISABLE_OFFSET))(this);
		}

		::System::Void SetupText(::System::String* E1E4261948059224, ::Il2CppArray<::System::Object*>* B9CB7AB9FE935985)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXT3DEX_SETUPTEXT_OFFSET))(this, E1E4261948059224, B9CB7AB9FE935985);
		}

		::System::Void set_FontType(::miHoYo::HYG::Localization::LanguageFontType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Localization::LanguageFontType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXT3DEX_SET_FONTTYPE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
