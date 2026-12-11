#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_PERFORMANCE_ALIGNACTORSDISTANCE___C__DISPLAYCLASS10_0__CTOR_OFFSET UNITYSDK_OFFSET(0x98A2F70)
#define MIHOYO_HYG_PERFORMANCE_ALIGNACTORSDISTANCE___C__DISPLAYCLASS10_0__MOVEONE_B__0_OFFSET UNITYSDK_OFFSET(0x98A2F80)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int AlignActorsDistance___c__DisplayClass10_0_TypeDefinitionIndex = 21985;

	class AlignActorsDistance___c__DisplayClass10_0 : public ::System::Object
	{
	public:
		::System::Action* onDone; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ALIGNACTORSDISTANCE___C__DISPLAYCLASS10_0__CTOR_OFFSET))(this);
		}

		::System::Void _MoveOne_b__0(::System::Boolean FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ALIGNACTORSDISTANCE___C__DISPLAYCLASS10_0__MOVEONE_B__0_OFFSET))(this, FFBE49A82BA1ACC4);
		}
	};
}
