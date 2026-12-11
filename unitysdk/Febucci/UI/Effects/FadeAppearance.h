#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Effects/AppearanceScriptableBase.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/Febucci/UI/Core/CharacterData.h"

namespace Febucci::UI::Core { class TAnimCore; }

#define FEBUCCI_UI_EFFECTS_FADEAPPEARANCE_APPLYEFFECTTO_OFFSET UNITYSDK_OFFSET(0xD9964D0)
#define FEBUCCI_UI_EFFECTS_FADEAPPEARANCE__CTOR_OFFSET UNITYSDK_OFFSET(0xD996690)

namespace Febucci::UI::Effects
{
	inline static constexpr unsigned int FadeAppearance_TypeDefinitionIndex = 60137;

	class FadeAppearance : public ::Febucci::UI::Effects::AppearanceScriptableBase
	{
	public:
		::UnityEngine::Color32 temp; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_FADEAPPEARANCE__CTOR_OFFSET))(this);
		}

		::System::Void ApplyEffectTo(::Febucci::UI::Core::CharacterData& E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::CharacterData&, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_FADEAPPEARANCE_APPLYEFFECTTO_OFFSET))(this, E145F5940744E463, A8C06055CE674334);
		}
	};
}
