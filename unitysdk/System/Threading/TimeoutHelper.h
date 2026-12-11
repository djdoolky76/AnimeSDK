#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_THREADING_TIMEOUTHELPER_GETTIME_OFFSET UNITYSDK_OFFSET(0x143CE150)
#define SYSTEM_THREADING_TIMEOUTHELPER_UPDATETIMEOUT_OFFSET UNITYSDK_OFFSET(0x143CE0F0)

namespace System::Threading
{
	inline static constexpr unsigned int TimeoutHelper_TypeDefinitionIndex = 43442;

	class TimeoutHelper : public ::System::Object
	{
	public:
		static ::System::Int32 UpdateTimeOut(::System::UInt32 F4844B65682B98AA, ::System::Int32 E3FCCF431393D215)
		{
			return ((::System::Int32(*)(::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TIMEOUTHELPER_UPDATETIMEOUT_OFFSET))(F4844B65682B98AA, E3FCCF431393D215);
		}

		static ::System::UInt32 GetTime()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TIMEOUTHELPER_GETTIME_OFFSET))();
		}
	};
}
