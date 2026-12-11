#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/TextAnimatorSettings_ControlTags.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace Febucci::UI::Styles { class StyleSheetScriptable; }
namespace System { class Object; }

#define FEBUCCI_UI_TEXTANIMATORSETTINGS_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD991250)
#define FEBUCCI_UI_TEXTANIMATORSETTINGS_LOADSETTINGS_OFFSET UNITYSDK_OFFSET(0xD996130)
#define FEBUCCI_UI_TEXTANIMATORSETTINGS_SETALLEFFECTSACTIVE_OFFSET UNITYSDK_OFFSET(0xD9963C0)
#define FEBUCCI_UI_TEXTANIMATORSETTINGS_SETAPPEARANCESACTIVE_OFFSET UNITYSDK_OFFSET(0xD996230)
#define FEBUCCI_UI_TEXTANIMATORSETTINGS_SETBEHAVIORSACTIVE_OFFSET UNITYSDK_OFFSET(0xD9960B0)
#define FEBUCCI_UI_TEXTANIMATORSETTINGS_UNLOADSETTINGS_OFFSET UNITYSDK_OFFSET(0xD9962B0)
#define FEBUCCI_UI_TEXTANIMATORSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD996320)

namespace Febucci::UI
{
	inline static constexpr unsigned int TextAnimatorSettings_TypeDefinitionIndex = 60136;

	class TextAnimatorSettings : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::Febucci::UI::TextAnimatorSettings** StaticGet_instance()
		{
			return (::Febucci::UI::TextAnimatorSettings**)Il2CppClass::FromTypeDefinitionIndex(TextAnimatorSettings_TypeDefinitionIndex)->GetStaticField(0x218D8, 2);
		}
		// static const ::System::String* expectedName; // 0x0
		::System::Object* behaviors; // 0x18
		::System::Byte _padding0[0x8];
		::System::Object* appearances; // 0x28
		::System::Byte _padding1[0x8];
		::System::Object* actions; // 0x38
		::System::Byte _padding2[0x8];
		::System::Char disappearancesMiddleSymbol; // 0x48
		::System::Byte _padding3[0x6];
		::Febucci::UI::Styles::StyleSheetScriptable* defaultStyleSheet; // 0x50
		::Febucci::UI::TextAnimatorSettings_ControlTags controlTags; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TEXTANIMATORSETTINGS__CTOR_OFFSET))(this);
		}

		static ::System::Void SetBehaviorsActive(::System::Boolean A22745965382A559)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TEXTANIMATORSETTINGS_SETBEHAVIORSACTIVE_OFFSET))(A22745965382A559);
		}

		static ::Febucci::UI::TextAnimatorSettings* get_Instance()
		{
			return ((::Febucci::UI::TextAnimatorSettings*(*)())((::PBYTE)hIl2Cpp + FEBUCCI_UI_TEXTANIMATORSETTINGS_GET_INSTANCE_OFFSET))();
		}

		static ::System::Void SetAppearancesActive(::System::Boolean A22745965382A559)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TEXTANIMATORSETTINGS_SETAPPEARANCESACTIVE_OFFSET))(A22745965382A559);
		}

		static ::System::Void LoadSettings()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FEBUCCI_UI_TEXTANIMATORSETTINGS_LOADSETTINGS_OFFSET))();
		}

		static ::System::Void UnloadSettings()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FEBUCCI_UI_TEXTANIMATORSETTINGS_UNLOADSETTINGS_OFFSET))();
		}

		static ::System::Void SetAllEffectsActive(::System::Boolean A22745965382A559)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TEXTANIMATORSETTINGS_SETALLEFFECTSACTIVE_OFFSET))(A22745965382A559);
		}
	};
}
