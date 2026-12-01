#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

#define CAOAMJOHOOB_MDGKFNBHHEH_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x13936E00)
#define CAOAMJOHOOB_MDGKFNBHHEH_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x13936EA0)
#define CAOAMJOHOOB_MDGKFNBHHEH__CTOR_OFFSET UNITYSDK_OFFSET(0x13936DF0)

inline static constexpr unsigned int CAOAMJOHOOB_MDGKFNBHHEH_TypeDefinitionIndex = 95447;

class CAOAMJOHOOB_MDGKFNBHHEH : public ::System::Object
{
public:
	::EFOGHJBMEJN NDHIOAMFAFK; // 0x10
	::EFOGHJBMEJN MKAAHJIDLJD; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOAMJOHOOB_MDGKFNBHHEH__CTOR_OFFSET))(this);
	}

	::System::Void APNCIOJFPAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOAMJOHOOB_MDGKFNBHHEH_APNCIOJFPAP_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::System::Int32 HNCIKDCGGDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CAOAMJOHOOB_MDGKFNBHHEH_ODLFGIMHFDH_OFFSET))(this, HNCIKDCGGDI);
	}
};
