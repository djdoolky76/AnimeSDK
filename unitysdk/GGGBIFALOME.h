#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KJBCBMKBCGM.h"
#include "unitysdk/OLNBOICELJJ.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"

#define GGGBIFALOME_EXECUTE_OFFSET UNITYSDK_OFFSET(0x6D0AA0)

inline static constexpr unsigned int GGGBIFALOME_TypeDefinitionIndex = 82039;

struct alignas(8) GGGBIFALOME
{
	::Unity::Collections::NativeList_1<::KJBCBMKBCGM> JHOKKGDHDGG; // 0x10
	::System::Byte _padding0[0x8];
	::Unity::Collections::NativeList_1<::OLNBOICELJJ> EJMFGPHBDGH; // 0x20

	::System::Void Execute()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGGBIFALOME_EXECUTE_OFFSET))(this);
	}
};
