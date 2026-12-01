#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FNCEJOPEHHA.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define HJHGJOMEBFC__CTOR_OFFSET UNITYSDK_OFFSET(0x8D5670)

inline static constexpr unsigned int HJHGJOMEBFC_TypeDefinitionIndex = 29782;

struct alignas(8) HJHGJOMEBFC
{
	::System::Int32 MAIHFMOONFM; // 0x10
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::FNCEJOPEHHA>* GPPPFHOADGH; // 0x18

	::System::Void _ctor(::System::Int32 HJCGMCBJIIM, ::System::Int32 MOHLOOMHEKA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HJHGJOMEBFC__CTOR_OFFSET))(this, HJCGMCBJIIM, MOHLOOMHEKA);
	}
};
