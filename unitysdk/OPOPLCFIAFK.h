#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define OPOPLCFIAFK_KMGDDFDAKLJ_OFFSET UNITYSDK_OFFSET(0x7BA970)
#define OPOPLCFIAFK_OFONLCDGOOI_OFFSET UNITYSDK_OFFSET(0x7BA960)

inline static constexpr unsigned int OPOPLCFIAFK_TypeDefinitionIndex = 89558;

struct alignas(8) OPOPLCFIAFK
{
	::Il2CppArray<::System::Boolean>* IELOGFDHGBM; // 0x10
	::Il2CppArray<::System::Single>* EJCJFOJNCPA; // 0x18
	::System::Int32 FGHIEECJEOP; // 0x20

	::System::Single OFONLCDGOOI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OPOPLCFIAFK_OFONLCDGOOI_OFFSET))(this);
	}

	::System::Boolean KMGDDFDAKLJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OPOPLCFIAFK_KMGDDFDAKLJ_OFFSET))(this);
	}
};
