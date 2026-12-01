#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NHBDBMHJDCI;

#define IACDMKFJNCH_BKKAFFBGJCD_BNPKADFHHBK_OFFSET UNITYSDK_OFFSET(0x130736B0)
#define IACDMKFJNCH_BKKAFFBGJCD__CTOR_OFFSET UNITYSDK_OFFSET(0x130736A0)

inline static constexpr unsigned int IACDMKFJNCH_BKKAFFBGJCD_TypeDefinitionIndex = 53040;

class IACDMKFJNCH_BKKAFFBGJCD : public ::System::Object
{
public:
	::System::Int32 PBDPDPCLHAN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_BKKAFFBGJCD__CTOR_OFFSET))(this);
	}

	::System::Boolean BNPKADFHHBK(::NHBDBMHJDCI* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::NHBDBMHJDCI*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_BKKAFFBGJCD_BNPKADFHHBK_OFFSET))(this, PHHDCIKMJBO);
	}
};
