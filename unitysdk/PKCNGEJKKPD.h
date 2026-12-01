#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MGPCFDNMFJO.h"

#define PKCNGEJKKPD__CTOR_OFFSET UNITYSDK_OFFSET(0x153B1AA0)

inline static constexpr unsigned int PKCNGEJKKPD_TypeDefinitionIndex = 51269;

class PKCNGEJKKPD : public ::MGPCFDNMFJO
{
public:
	::System::Int32 MHJMDDJMKBH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKCNGEJKKPD__CTOR_OFFSET))(this);
	}
};
