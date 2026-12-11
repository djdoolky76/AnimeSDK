#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Effects/BehaviorScriptableSine.h"
#include "unitysdk/Febucci/UI/Core/CharacterData.h"

namespace Febucci::UI::Core { class TAnimCore; }

#define FEBUCCI_UI_EFFECTS_SLIDEBEHAVIOR_APPLYEFFECTTO_OFFSET UNITYSDK_OFFSET(0xD9976C0)
#define FEBUCCI_UI_EFFECTS_SLIDEBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD997670)

namespace Febucci::UI::Effects
{
	inline static constexpr unsigned int SlideBehavior_TypeDefinitionIndex = 60144;

	class SlideBehavior : public ::Febucci::UI::Effects::BehaviorScriptableSine
	{
	public:
		::System::Single sin; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_SLIDEBEHAVIOR__CTOR_OFFSET))(this);
		}

		::System::Void ApplyEffectTo(::Febucci::UI::Core::CharacterData& E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::CharacterData&, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_SLIDEBEHAVIOR_APPLYEFFECTTO_OFFSET))(this, E145F5940744E463, A8C06055CE674334);
		}
	};
}
