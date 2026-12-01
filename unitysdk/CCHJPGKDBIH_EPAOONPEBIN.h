#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

#define CCHJPGKDBIH_EPAOONPEBIN_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x17BC3240)
#define CCHJPGKDBIH_EPAOONPEBIN_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x17BC32E0)
#define CCHJPGKDBIH_EPAOONPEBIN__CTOR_OFFSET UNITYSDK_OFFSET(0x17BC3230)

inline static constexpr unsigned int CCHJPGKDBIH_EPAOONPEBIN_TypeDefinitionIndex = 47470;

class CCHJPGKDBIH_EPAOONPEBIN : public ::System::Object
{
public:
	::EFOGHJBMEJN HNNJPHOPONN; // 0x10
	::EFOGHJBMEJN CBNMMLGEMKI; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHJPGKDBIH_EPAOONPEBIN__CTOR_OFFSET))(this);
	}

	::System::Void APNCIOJFPAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHJPGKDBIH_EPAOONPEBIN_APNCIOJFPAP_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHJPGKDBIH_EPAOONPEBIN_ODLFGIMHFDH_OFFSET))(this);
	}
};
