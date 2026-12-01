#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NFCDBMEMNKN;

#define NFCDBMEMNKN_AOKMCLNNEBI_FEFGNIDLBPP_OFFSET UNITYSDK_OFFSET(0x12A12EE0)
#define NFCDBMEMNKN_AOKMCLNNEBI_LDHGPFJBADL_OFFSET UNITYSDK_OFFSET(0x12A12F20)
#define NFCDBMEMNKN_AOKMCLNNEBI__CTOR_OFFSET UNITYSDK_OFFSET(0x12A12ED0)

inline static constexpr unsigned int NFCDBMEMNKN_AOKMCLNNEBI_TypeDefinitionIndex = 94383;

class NFCDBMEMNKN_AOKMCLNNEBI : public ::System::Object
{
public:
	::NFCDBMEMNKN* FNBOEMNMCMG; // 0x10
	::System::Int32 BIHIFKOIDGN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFCDBMEMNKN_AOKMCLNNEBI__CTOR_OFFSET))(this);
	}

	::System::Void FEFGNIDLBPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFCDBMEMNKN_AOKMCLNNEBI_FEFGNIDLBPP_OFFSET))(this);
	}

	::System::Void LDHGPFJBADL(::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NFCDBMEMNKN_AOKMCLNNEBI_LDHGPFJBADL_OFFSET))(this, GFFMHPMPOKP);
	}
};
