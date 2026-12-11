#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Effects/AppearanceScriptableBase.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/Febucci/UI/Core/CharacterData.h"
#include "unitysdk/Febucci/UI/ModifierInfo.h"

namespace Febucci::UI::Core { class TAnimCore; }

#define FEBUCCI_UI_EFFECTS_OFFSETAPPEARANCE_APPLYEFFECTTO_OFFSET UNITYSDK_OFFSET(0xD992C20)
#define FEBUCCI_UI_EFFECTS_OFFSETAPPEARANCE_RESETCONTEXT_OFFSET UNITYSDK_OFFSET(0xD992E40)
#define FEBUCCI_UI_EFFECTS_OFFSETAPPEARANCE_SETMODIFIER_OFFSET UNITYSDK_OFFSET(0xD992CF0)
#define FEBUCCI_UI_EFFECTS_OFFSETAPPEARANCE__CTOR_OFFSET UNITYSDK_OFFSET(0xD992E60)

namespace Febucci::UI::Effects
{
	inline static constexpr unsigned int OffsetAppearance_TypeDefinitionIndex = 60114;

	class OffsetAppearance : public ::Febucci::UI::Effects::AppearanceScriptableBase
	{
	public:
		::System::Single baseAmount; // 0x30
		::System::Single amount; // 0x34
		::UnityEngine::Vector2 baseDirection; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_OFFSETAPPEARANCE__CTOR_OFFSET))(this);
		}

		::System::Void ApplyEffectTo(::Febucci::UI::Core::CharacterData& E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::CharacterData&, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_OFFSETAPPEARANCE_APPLYEFFECTTO_OFFSET))(this, E145F5940744E463, A8C06055CE674334);
		}

		::System::Void SetModifier(::Febucci::UI::ModifierInfo EF3A31DE27326EBC)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::ModifierInfo))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_OFFSETAPPEARANCE_SETMODIFIER_OFFSET))(this, EF3A31DE27326EBC);
		}

		::System::Void ResetContext(::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_OFFSETAPPEARANCE_RESETCONTEXT_OFFSET))(this, A8C06055CE674334);
		}
	};
}
