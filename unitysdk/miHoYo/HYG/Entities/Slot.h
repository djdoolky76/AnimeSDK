#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_SLOT_GET_ISTAKEN_OFFSET UNITYSDK_OFFSET(0xA6A23A0)
#define MIHOYO_HYG_ENTITIES_SLOT__CTOR_OFFSET UNITYSDK_OFFSET(0xA6A23B0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int Slot_TypeDefinitionIndex = 25615;

	class Slot : public ::System::Object
	{
	public:
		// static const ::System::Int32 DefaultSlotIndex = 0x7FFFFFFF; // 0x0
		::System::UInt64 takerGuid; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SLOT__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsTaken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SLOT_GET_ISTAKEN_OFFSET))(this);
		}
	};
}
