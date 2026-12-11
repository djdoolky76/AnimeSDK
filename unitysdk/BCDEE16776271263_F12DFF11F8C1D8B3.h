#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class AE402ECAE2C0F1BC;
class BCDEE16776271263_FF3AC64EEE784569;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BCDEE16776271263_F12DFF11F8C1D8B3_BA1E8F1E593F930F_OFFSET UNITYSDK_OFFSET(0xAD153B0)
#define BCDEE16776271263_F12DFF11F8C1D8B3__CTOR_OFFSET UNITYSDK_OFFSET(0xAD13530)

inline static constexpr unsigned int BCDEE16776271263_F12DFF11F8C1D8B3_TypeDefinitionIndex = 4963;

class BCDEE16776271263_F12DFF11F8C1D8B3 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::AE402ECAE2C0F1BC*, ::System::Int32>>* F0E006DFB317DD2A; // 0x10
	::BCDEE16776271263_FF3AC64EEE784569* E9A0623BF57EBCD1; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDEE16776271263_F12DFF11F8C1D8B3__CTOR_OFFSET))(this);
	}

	::System::Void BA1E8F1E593F930F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDEE16776271263_F12DFF11F8C1D8B3_BA1E8F1E593F930F_OFFSET))(this);
	}
};
