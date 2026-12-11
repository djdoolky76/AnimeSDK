#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Effects/BehaviorScriptableSine.h"
#include "unitysdk/Febucci/UI/Core/CharacterData.h"

namespace Febucci::UI::Core { class TAnimCore; }

#define FEBUCCI_UI_EFFECTS_PENDULUMBEHAVIOR_APPLYEFFECTTO_OFFSET UNITYSDK_OFFSET(0xD994CC0)
#define FEBUCCI_UI_EFFECTS_PENDULUMBEHAVIOR_RESETCONTEXT_OFFSET UNITYSDK_OFFSET(0xD994DD0)
#define FEBUCCI_UI_EFFECTS_PENDULUMBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD994E00)

namespace Febucci::UI::Effects
{
	inline static constexpr unsigned int PendulumBehavior_TypeDefinitionIndex = 60124;

	class PendulumBehavior : public ::Febucci::UI::Effects::BehaviorScriptableSine
	{
	public:
		::System::Boolean anchorBottom; // 0x40
		::System::Byte _padding0[0x3];
		::System::Int32 targetVertex1; // 0x44
		::System::Int32 targetVertex2; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_PENDULUMBEHAVIOR__CTOR_OFFSET))(this);
		}

		::System::Void ApplyEffectTo(::Febucci::UI::Core::CharacterData& E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::CharacterData&, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_PENDULUMBEHAVIOR_APPLYEFFECTTO_OFFSET))(this, E145F5940744E463, A8C06055CE674334);
		}

		::System::Void ResetContext(::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_PENDULUMBEHAVIOR_RESETCONTEXT_OFFSET))(this, A8C06055CE674334);
		}
	};
}
