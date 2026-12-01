#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BBOHFIBKPEE;

#define BBOHFIBKPEE_DFJGNBHHACC_FEFGCMFNKMB_OFFSET UNITYSDK_OFFSET(0x13AA7BC0)
#define BBOHFIBKPEE_DFJGNBHHACC__CTOR_OFFSET UNITYSDK_OFFSET(0x13AA7BB0)

inline static constexpr unsigned int BBOHFIBKPEE_DFJGNBHHACC_TypeDefinitionIndex = 72761;

class BBOHFIBKPEE_DFJGNBHHACC : public ::System::Object
{
public:
	::BBOHFIBKPEE* FNBOEMNMCMG; // 0x10
	::System::Int32 NKNMMAJDCBC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBOHFIBKPEE_DFJGNBHHACC__CTOR_OFFSET))(this);
	}

	::System::Void FEFGCMFNKMB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBOHFIBKPEE_DFJGNBHHACC_FEFGCMFNKMB_OFFSET))(this);
	}
};
