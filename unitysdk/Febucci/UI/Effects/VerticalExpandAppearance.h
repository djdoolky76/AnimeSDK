#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Effects/AppearanceScriptableBase.h"
#include "unitysdk/Febucci/UI/Core/CharacterData.h"
#include "unitysdk/Febucci/UI/ModifierInfo.h"

namespace Febucci::UI::Core { class TAnimCore; }

#define FEBUCCI_UI_EFFECTS_VERTICALEXPANDAPPEARANCE_APPLYEFFECTTO_OFFSET UNITYSDK_OFFSET(0xD996970)
#define FEBUCCI_UI_EFFECTS_VERTICALEXPANDAPPEARANCE_RESETCONTEXT_OFFSET UNITYSDK_OFFSET(0xD996750)
#define FEBUCCI_UI_EFFECTS_VERTICALEXPANDAPPEARANCE_SETMODIFIER_OFFSET UNITYSDK_OFFSET(0xD9967A0)
#define FEBUCCI_UI_EFFECTS_VERTICALEXPANDAPPEARANCE_SETORIENTATION_OFFSET UNITYSDK_OFFSET(0xD9966D0)
#define FEBUCCI_UI_EFFECTS_VERTICALEXPANDAPPEARANCE__CTOR_OFFSET UNITYSDK_OFFSET(0xD996710)

namespace Febucci::UI::Effects
{
	inline static constexpr unsigned int VerticalExpandAppearance_TypeDefinitionIndex = 60138;

	class VerticalExpandAppearance : public ::Febucci::UI::Effects::AppearanceScriptableBase
	{
	public:
		::System::Boolean startsFromBottom; // 0x30
		::System::Byte _padding0[0x3];
		::System::Int32 startA; // 0x34
		::System::Int32 targetA; // 0x38
		::System::Int32 startB; // 0x3C
		::System::Int32 targetB; // 0x40
		::System::Single pct; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_VERTICALEXPANDAPPEARANCE__CTOR_OFFSET))(this);
		}

		::System::Void SetOrientation(::System::Boolean EA34D4CC374E2C78)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_VERTICALEXPANDAPPEARANCE_SETORIENTATION_OFFSET))(this, EA34D4CC374E2C78);
		}

		::System::Void ResetContext(::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_VERTICALEXPANDAPPEARANCE_RESETCONTEXT_OFFSET))(this, A8C06055CE674334);
		}

		::System::Void SetModifier(::Febucci::UI::ModifierInfo EF3A31DE27326EBC)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::ModifierInfo))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_VERTICALEXPANDAPPEARANCE_SETMODIFIER_OFFSET))(this, EF3A31DE27326EBC);
		}

		::System::Void ApplyEffectTo(::Febucci::UI::Core::CharacterData& E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::CharacterData&, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_VERTICALEXPANDAPPEARANCE_APPLYEFFECTTO_OFFSET))(this, E145F5940744E463, A8C06055CE674334);
		}
	};
}
