#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Effects/BehaviorScriptableSine.h"
#include "unitysdk/Febucci/UI/Core/CharacterData.h"

namespace Febucci::UI::Core { class TAnimCore; }

#define FEBUCCI_UI_EFFECTS_BOUNCEBEHAVIOR_APPLYEFFECTTO_OFFSET UNITYSDK_OFFSET(0xD997AD0)
#define FEBUCCI_UI_EFFECTS_BOUNCEBEHAVIOR_BOUNCETWEEN_OFFSET UNITYSDK_OFFSET(0xD997D20)
#define FEBUCCI_UI_EFFECTS_BOUNCEBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD997E50)

namespace Febucci::UI::Effects
{
	inline static constexpr unsigned int BounceBehavior_TypeDefinitionIndex = 60148;

	class BounceBehavior : public ::Febucci::UI::Effects::BehaviorScriptableSine
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_BOUNCEBEHAVIOR__CTOR_OFFSET))(this);
		}

		::System::Void ApplyEffectTo(::Febucci::UI::Core::CharacterData& E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::CharacterData&, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_BOUNCEBEHAVIOR_APPLYEFFECTTO_OFFSET))(this, E145F5940744E463, A8C06055CE674334);
		}

		::System::Single BounceTween(::System::Single E3528DD04464D710)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_BOUNCEBEHAVIOR_BOUNCETWEEN_OFFSET))(this, E3528DD04464D710);
		}
	};
}
