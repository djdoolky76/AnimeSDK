#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_INSTRUMENTPLAYARGS__CTOR_OFFSET UNITYSDK_OFFSET(0xAE2A910)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int InstrumentPlayArgs_TypeDefinitionIndex = 5366;

	class InstrumentPlayArgs : public ::System::Object
	{
	public:
		::System::UInt32 scoreId; // 0x10
		::System::Int32 instrumentType; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INSTRUMENTPLAYARGS__CTOR_OFFSET))(this);
		}
	};
}
