#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A77AF6CA9B08409A.h"
#include "unitysdk/Proto/WeatherModeType.h"
#include "unitysdk/System/Object.h"

namespace Proto { class WeatherDetailData; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BE7E2CDA51C686B7_B52B18019BC1CFA5_OFFSET UNITYSDK_OFFSET(0xB218470)
#define BE7E2CDA51C686B7_B9F1F4904492A882_OFFSET UNITYSDK_OFFSET(0xB2183C0)
#define BE7E2CDA51C686B7__CTOR_OFFSET UNITYSDK_OFFSET(0xB2183B0)

inline static constexpr unsigned int BE7E2CDA51C686B7_TypeDefinitionIndex = 6708;

class BE7E2CDA51C686B7 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::A77AF6CA9B08409A>* FE6FB27D7A2A39CD; // 0x10
	::Proto::WeatherModeType AD0883B4E44D676B; // 0x18
	::System::UInt32 F91819856C862CCF; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE7E2CDA51C686B7__CTOR_OFFSET))(this);
	}

	::System::Boolean B9F1F4904492A882()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BE7E2CDA51C686B7_B9F1F4904492A882_OFFSET))(this);
	}

	static ::BE7E2CDA51C686B7* B52B18019BC1CFA5(::Proto::WeatherDetailData* F69AD40DF815A7BB)
	{
		return ((::BE7E2CDA51C686B7*(*)(::Proto::WeatherDetailData*))((::PBYTE)hIl2Cpp + BE7E2CDA51C686B7_B52B18019BC1CFA5_OFFSET))(F69AD40DF815A7BB);
	}
};
