#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAIFOLLFLEE;

#define NLEFCKGMHDB_NFANDMPMOFC_GJNBHCMFKKL_OFFSET UNITYSDK_OFFSET(0x152347D0)
#define NLEFCKGMHDB_NFANDMPMOFC_MAJPHFMCKBC_OFFSET UNITYSDK_OFFSET(0x152348D0)
#define NLEFCKGMHDB_NFANDMPMOFC__CTOR_OFFSET UNITYSDK_OFFSET(0x152347C0)

inline static constexpr unsigned int NLEFCKGMHDB_NFANDMPMOFC_TypeDefinitionIndex = 50148;

class NLEFCKGMHDB_NFANDMPMOFC : public ::System::Object
{
public:
	::CAIFOLLFLEE* JFLGFPCPEKC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLEFCKGMHDB_NFANDMPMOFC__CTOR_OFFSET))(this);
	}

	::System::Boolean GJNBHCMFKKL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NLEFCKGMHDB_NFANDMPMOFC_GJNBHCMFKKL_OFFSET))(this);
	}

	::System::Boolean MAJPHFMCKBC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NLEFCKGMHDB_NFANDMPMOFC_MAJPHFMCKBC_OFFSET))(this);
	}
};
