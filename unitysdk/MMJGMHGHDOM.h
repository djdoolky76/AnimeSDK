#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GEJGBEBFEND.h"
#include "unitysdk/MHBPLIIMEOP.h"

#define MMJGMHGHDOM__CTOR_OFFSET UNITYSDK_OFFSET(0x1E840340)

inline static constexpr unsigned int MMJGMHGHDOM_TypeDefinitionIndex = 98210;

class MMJGMHGHDOM : public ::MHBPLIIMEOP
{
public:
	::System::UInt64 ALLBLOBOLAO; // 0x20
	::GEJGBEBFEND DBECDEKDDHB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMJGMHGHDOM__CTOR_OFFSET))(this);
	}
};
