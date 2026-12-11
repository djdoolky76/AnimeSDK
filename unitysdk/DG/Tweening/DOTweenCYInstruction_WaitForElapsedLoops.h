#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/CustomYieldInstruction.h"

namespace DG::Tweening { class Tween; }

#define DG_TWEENING_DOTWEENCYINSTRUCTION_WAITFORELAPSEDLOOPS_GET_KEEPWAITING_OFFSET UNITYSDK_OFFSET(0x8456590)
#define DG_TWEENING_DOTWEENCYINSTRUCTION_WAITFORELAPSEDLOOPS__CTOR_OFFSET UNITYSDK_OFFSET(0x84565D0)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenCYInstruction_WaitForElapsedLoops_TypeDefinitionIndex = 46443;

	class DOTweenCYInstruction_WaitForElapsedLoops : public ::UnityEngine::CustomYieldInstruction
	{
	public:
		::DG::Tweening::Tween* t; // 0x10
		::System::Int32 elapsedLoops; // 0x18

		::System::Void _ctor(::DG::Tweening::Tween* F3A1BC604C016473, ::System::Int32 BB5155DD856E58A6)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Tween*, ::System::Int32))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENCYINSTRUCTION_WAITFORELAPSEDLOOPS__CTOR_OFFSET))(this, F3A1BC604C016473, BB5155DD856E58A6);
		}

		::System::Boolean get_keepWaiting()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENCYINSTRUCTION_WAITFORELAPSEDLOOPS_GET_KEEPWAITING_OFFSET))(this);
		}
	};
}
