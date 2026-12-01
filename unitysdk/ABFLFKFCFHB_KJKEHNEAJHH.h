#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ABFLFKFCFHB_KJKEHNEAJHH_MBBDDIBOEDL_OFFSET UNITYSDK_OFFSET(0x775720)

inline static constexpr unsigned int ABFLFKFCFHB_KJKEHNEAJHH_TypeDefinitionIndex = 79055;

struct alignas(8) ABFLFKFCFHB_KJKEHNEAJHH
{
	::System::Collections::Generic::List_1<::System::String*>* EEEADHLKPGO; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* DHNMMJMFGDB; // 0x18

	::System::Void MBBDDIBOEDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_KJKEHNEAJHH_MBBDDIBOEDL_OFFSET))(this);
	}
};
