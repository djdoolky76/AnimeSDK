#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"

namespace miHoYo::HYG { class FishTankRuntime_B5D363C1A928596C; }

#define MIHOYO_HYG_FISHTANKRUNTIME_BEBE28B7EF019D54_B593F65C43EEE8A2_OFFSET UNITYSDK_OFFSET(0x8CE86A0)
#define MIHOYO_HYG_FISHTANKRUNTIME_BEBE28B7EF019D54__CTOR_OFFSET UNITYSDK_OFFSET(0x8CE5720)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankRuntime_BEBE28B7EF019D54_TypeDefinitionIndex = 20914;

	class FishTankRuntime_BEBE28B7EF019D54 : public ::System::Object
	{
	public:
		::miHoYo::HYG::FishTankRuntime_B5D363C1A928596C* E9A0623BF57EBCD1; // 0x10
		::System::UInt64 E46D7C817EAF9FD1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKRUNTIME_BEBE28B7EF019D54__CTOR_OFFSET))(this);
		}

		::System::Void B593F65C43EEE8A2(::miHoYo::HYG::ATL::ATLEndInfo FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKRUNTIME_BEBE28B7EF019D54_B593F65C43EEE8A2_OFFSET))(this, FFBE49A82BA1ACC4);
		}
	};
}
