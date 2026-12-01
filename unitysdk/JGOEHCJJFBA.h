#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Share/EItemType.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;

#define JGOEHCJJFBA__CTOR_OFFSET UNITYSDK_OFFSET(0x19C2FE90)

inline static constexpr unsigned int JGOEHCJJFBA_TypeDefinitionIndex = 65172;

class JGOEHCJJFBA : public ::System::Object
{
public:
	::System::Int32 CPHJOACCOKO; // 0x10
	::Share::EItemType MKDPBNNJMCJ; // 0x14
	::System::UInt64 EFMGFJKLPOH; // 0x18

	::System::Void _ctor(::LLCDNGJDBDO* OKLOCAOCBJD)
	{
		return ((::System::Void(*)(::PVOID, ::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + JGOEHCJJFBA__CTOR_OFFSET))(this, OKLOCAOCBJD);
	}
};
