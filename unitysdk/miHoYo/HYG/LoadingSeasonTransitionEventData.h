#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_LOADINGSEASONTRANSITIONEVENTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB2DBBF0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LoadingSeasonTransitionEventData_TypeDefinitionIndex = 7027;

	class LoadingSeasonTransitionEventData : public ::System::Object
	{
	public:
		::System::Action* onDone; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADINGSEASONTRANSITIONEVENTDATA__CTOR_OFFSET))(this);
		}
	};
}
