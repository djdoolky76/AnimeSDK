#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_LUABRIDGE_CSGIFTEXCHANGEUTIL_GETTODAYSENDGIFTTIMES_OFFSET UNITYSDK_OFFSET(0xB6F92F0)
#define MIHOYO_HYG_LUABRIDGE_CSGIFTEXCHANGEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xB6F93D0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsGiftExchangeUtil_TypeDefinitionIndex = 8469;

	class CsGiftExchangeUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGIFTEXCHANGEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::UInt32 GetTodaySendGiftTimes(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGIFTEXCHANGEUTIL_GETTODAYSENDGIFTTIMES_OFFSET))(A798D77589A1327C);
		}
	};
}
