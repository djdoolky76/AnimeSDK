#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Effects/Timed/TimedBehaviorBase.h"
#include "unitysdk/Febucci/UI/Core/CharacterData.h"
#include "unitysdk/Febucci/UI/ModifierInfo.h"

namespace Febucci::UI::Core { class TAnimCore; }

#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDROTATIONBEHAVIOR_APPLYTIMEDEFFECT_OFFSET UNITYSDK_OFFSET(0xAF53320)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDROTATIONBEHAVIOR_ONRESETCONTEXT_OFFSET UNITYSDK_OFFSET(0xAF536E0)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDROTATIONBEHAVIOR_ONSETMODIFIER_OFFSET UNITYSDK_OFFSET(0xAF53430)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDROTATIONBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0xAF53660)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDROTATIONBEHAVIOR___IFIXBASEPROXY_ONSETMODIFIER_OFFSET UNITYSDK_OFFSET(0xAF53640)

namespace Febucci::UI::Effects::Timed
{
	inline static constexpr unsigned int TimedRotationBehavior_TypeDefinitionIndex = 5615;

	class TimedRotationBehavior : public ::Febucci::UI::Effects::Timed::TimedBehaviorBase
	{
	public:
		::System::Single baseRotSpeed; // 0x58
		::System::Single baseDiffBetweenChars; // 0x5C
		::System::Single angleSpeed; // 0x60
		::System::Single angleDiffBetweenChars; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDROTATIONBEHAVIOR__CTOR_OFFSET))(this);
		}

		::System::Void ApplyTimedEffect(::Febucci::UI::Core::CharacterData& E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334, ::System::Single FA66E9B34EE3D92E)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::CharacterData&, ::Febucci::UI::Core::TAnimCore*, ::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDROTATIONBEHAVIOR_APPLYTIMEDEFFECT_OFFSET))(this, E145F5940744E463, A8C06055CE674334, FA66E9B34EE3D92E);
		}

		::System::Void OnSetModifier(::Febucci::UI::ModifierInfo EF3A31DE27326EBC)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::ModifierInfo))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDROTATIONBEHAVIOR_ONSETMODIFIER_OFFSET))(this, EF3A31DE27326EBC);
		}

		::System::Void __iFixBaseProxy_OnSetModifier(::Febucci::UI::ModifierInfo BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::ModifierInfo))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDROTATIONBEHAVIOR___IFIXBASEPROXY_ONSETMODIFIER_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnResetContext(::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDROTATIONBEHAVIOR_ONRESETCONTEXT_OFFSET))(this, A8C06055CE674334);
		}
	};
}
