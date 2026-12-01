#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NFCDBMEMNKN;

#define NFCDBMEMNKN_MFPNOMAMDKG_FEFGNIDLBPP_OFFSET UNITYSDK_OFFSET(0x1354ED50)
#define NFCDBMEMNKN_MFPNOMAMDKG_LDHGPFJBADL_OFFSET UNITYSDK_OFFSET(0x1354EC30)
#define NFCDBMEMNKN_MFPNOMAMDKG__CTOR_OFFSET UNITYSDK_OFFSET(0x1354EC20)

inline static constexpr unsigned int NFCDBMEMNKN_MFPNOMAMDKG_TypeDefinitionIndex = 94387;

class NFCDBMEMNKN_MFPNOMAMDKG : public ::System::Object
{
public:
	::NFCDBMEMNKN* FNBOEMNMCMG; // 0x10
	::System::Int32 BIHIFKOIDGN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFCDBMEMNKN_MFPNOMAMDKG__CTOR_OFFSET))(this);
	}

	::System::Void LDHGPFJBADL(::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NFCDBMEMNKN_MFPNOMAMDKG_LDHGPFJBADL_OFFSET))(this, GFFMHPMPOKP);
	}

	::System::Void FEFGNIDLBPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFCDBMEMNKN_MFPNOMAMDKG_FEFGNIDLBPP_OFFSET))(this);
	}
};
