#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Effects/BehaviorScriptableBase.h"
#include "unitysdk/Febucci/UI/Core/CharacterData.h"
#include "unitysdk/Febucci/UI/ModifierInfo.h"

namespace Febucci::UI::Core { class TAnimCore; }

#define FEBUCCI_UI_EFFECTS_ROTATIONBEHAVIOR_APPLYEFFECTTO_OFFSET UNITYSDK_OFFSET(0xD996070)
#define FEBUCCI_UI_EFFECTS_ROTATIONBEHAVIOR_RESETCONTEXT_OFFSET UNITYSDK_OFFSET(0xD996020)
#define FEBUCCI_UI_EFFECTS_ROTATIONBEHAVIOR_SETMODIFIER_OFFSET UNITYSDK_OFFSET(0xD995ED0)
#define FEBUCCI_UI_EFFECTS_ROTATIONBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD996030)

namespace Febucci::UI::Effects
{
	inline static constexpr unsigned int RotationBehavior_TypeDefinitionIndex = 60133;

	class RotationBehavior : public ::Febucci::UI::Effects::BehaviorScriptableBase
	{
	public:
		::System::Single baseRotSpeed; // 0x28
		::System::Single baseDiffBetweenChars; // 0x2C
		::System::Single angleSpeed; // 0x30
		::System::Single angleDiffBetweenChars; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_ROTATIONBEHAVIOR__CTOR_OFFSET))(this);
		}

		::System::Void SetModifier(::Febucci::UI::ModifierInfo EF3A31DE27326EBC)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::ModifierInfo))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_ROTATIONBEHAVIOR_SETMODIFIER_OFFSET))(this, EF3A31DE27326EBC);
		}

		::System::Void ResetContext(::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_ROTATIONBEHAVIOR_RESETCONTEXT_OFFSET))(this, A8C06055CE674334);
		}

		::System::Void ApplyEffectTo(::Febucci::UI::Core::CharacterData& E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::CharacterData&, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_ROTATIONBEHAVIOR_APPLYEFFECTTO_OFFSET))(this, E145F5940744E463, A8C06055CE674334);
		}
	};
}
