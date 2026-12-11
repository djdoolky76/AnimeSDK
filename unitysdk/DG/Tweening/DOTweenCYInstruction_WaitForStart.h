#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/CustomYieldInstruction.h"

namespace DG::Tweening { class Tween; }

#define DG_TWEENING_DOTWEENCYINSTRUCTION_WAITFORSTART_GET_KEEPWAITING_OFFSET UNITYSDK_OFFSET(0x8456640)
#define DG_TWEENING_DOTWEENCYINSTRUCTION_WAITFORSTART__CTOR_OFFSET UNITYSDK_OFFSET(0x8456670)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenCYInstruction_WaitForStart_TypeDefinitionIndex = 46445;

	class DOTweenCYInstruction_WaitForStart : public ::UnityEngine::CustomYieldInstruction
	{
	public:
		::DG::Tweening::Tween* t; // 0x10

		::System::Void _ctor(::DG::Tweening::Tween* F3A1BC604C016473)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENCYINSTRUCTION_WAITFORSTART__CTOR_OFFSET))(this, F3A1BC604C016473);
		}

		::System::Boolean get_keepWaiting()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENCYINSTRUCTION_WAITFORSTART_GET_KEEPWAITING_OFFSET))(this);
		}
	};
}
