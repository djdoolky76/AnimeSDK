#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GBMDGBOCCGA;

#define PFHAKLNCKDF_CPGHFGPKNAC_DIIPLMIIMBI_OFFSET UNITYSDK_OFFSET(0x14A82AC0)
#define PFHAKLNCKDF_CPGHFGPKNAC__CTOR_OFFSET UNITYSDK_OFFSET(0x14A82AB0)

inline static constexpr unsigned int PFHAKLNCKDF_CPGHFGPKNAC_TypeDefinitionIndex = 51602;

class PFHAKLNCKDF_CPGHFGPKNAC : public ::System::Object
{
public:
	::System::UInt32 CPHJOACCOKO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFHAKLNCKDF_CPGHFGPKNAC__CTOR_OFFSET))(this);
	}

	::System::Boolean DIIPLMIIMBI(::GBMDGBOCCGA* CCCPDMMJKFE)
	{
		return ((::System::Boolean(*)(::PVOID, ::GBMDGBOCCGA*))((::PBYTE)hIl2Cpp + PFHAKLNCKDF_CPGHFGPKNAC_DIIPLMIIMBI_OFFSET))(this, CCCPDMMJKFE);
	}
};
