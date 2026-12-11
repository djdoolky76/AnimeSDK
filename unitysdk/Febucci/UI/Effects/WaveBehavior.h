#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Effects/BehaviorScriptableSine.h"
#include "unitysdk/Febucci/UI/Core/CharacterData.h"

namespace Febucci::UI::Core { class TAnimCore; }

#define FEBUCCI_UI_EFFECTS_WAVEBEHAVIOR_APPLYEFFECTTO_OFFSET UNITYSDK_OFFSET(0xD99D230)
#define FEBUCCI_UI_EFFECTS_WAVEBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD99D360)

namespace Febucci::UI::Effects
{
	inline static constexpr unsigned int WaveBehavior_TypeDefinitionIndex = 60171;

	class WaveBehavior : public ::Febucci::UI::Effects::BehaviorScriptableSine
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_WAVEBEHAVIOR__CTOR_OFFSET))(this);
		}

		::System::Void ApplyEffectTo(::Febucci::UI::Core::CharacterData& E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::CharacterData&, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_WAVEBEHAVIOR_APPLYEFFECTTO_OFFSET))(this, E145F5940744E463, A8C06055CE674334);
		}
	};
}
