#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPMMLPLOOAO.h"

#define EFMJOPMEIJH__CTOR_OFFSET UNITYSDK_OFFSET(0x206A0B50)

inline static constexpr unsigned int EFMJOPMEIJH_TypeDefinitionIndex = 36986;

class EFMJOPMEIJH : public ::MPMMLPLOOAO
{
public:
	::System::Int32 GFFMHPMPOKP; // 0x10
	::System::Int32 CPHJOACCOKO; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFMJOPMEIJH__CTOR_OFFSET))(this);
	}
};
