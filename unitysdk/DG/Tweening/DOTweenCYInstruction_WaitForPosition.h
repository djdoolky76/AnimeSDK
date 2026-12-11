#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/CustomYieldInstruction.h"

namespace DG::Tweening { class Tween; }

#define DG_TWEENING_DOTWEENCYINSTRUCTION_WAITFORPOSITION_GET_KEEPWAITING_OFFSET UNITYSDK_OFFSET(0x84565E0)
#define DG_TWEENING_DOTWEENCYINSTRUCTION_WAITFORPOSITION__CTOR_OFFSET UNITYSDK_OFFSET(0x8456630)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenCYInstruction_WaitForPosition_TypeDefinitionIndex = 46444;

	class DOTweenCYInstruction_WaitForPosition : public ::UnityEngine::CustomYieldInstruction
	{
	public:
		::DG::Tweening::Tween* t; // 0x10
		::System::Single position; // 0x18

		::System::Void _ctor(::DG::Tweening::Tween* F3A1BC604C016473, ::System::Single E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Tween*, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENCYINSTRUCTION_WAITFORPOSITION__CTOR_OFFSET))(this, F3A1BC604C016473, E9B0D312D0999C8E);
		}

		::System::Boolean get_keepWaiting()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENCYINSTRUCTION_WAITFORPOSITION_GET_KEEPWAITING_OFFSET))(this);
		}
	};
}
