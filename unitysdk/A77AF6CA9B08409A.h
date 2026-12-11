#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/WeatherBasicType.h"
#include "unitysdk/Proto/WeatherExtendType.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class WeatherPerHourData; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define A77AF6CA9B08409A_B52B18019BC1CFA5_OFFSET UNITYSDK_OFFSET(0xCA839A0)

inline static constexpr unsigned int A77AF6CA9B08409A_TypeDefinitionIndex = 1560;

struct alignas(8) A77AF6CA9B08409A
{
	::Proto::WeatherBasicType E318B44474321353; // 0x10
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::Proto::WeatherExtendType>* F45ACEEDFA0F98D1; // 0x18
	::System::Int32 A341716349ABBB11; // 0x20
	::System::Int32 FD07A682EF5A7B7D; // 0x24

	/*
	static ::A77AF6CA9B08409A B52B18019BC1CFA5(::Proto::WeatherPerHourData* F69AD40DF815A7BB)
	{
		return ((::A77AF6CA9B08409A(*)(::Proto::WeatherPerHourData*))((::PBYTE)hIl2Cpp + A77AF6CA9B08409A_B52B18019BC1CFA5_OFFSET))(F69AD40DF815A7BB);
	}
	*/
};
