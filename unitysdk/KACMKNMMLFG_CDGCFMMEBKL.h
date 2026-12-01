#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

#define KACMKNMMLFG_CDGCFMMEBKL_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x182A27F0)
#define KACMKNMMLFG_CDGCFMMEBKL_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x182A2890)
#define KACMKNMMLFG_CDGCFMMEBKL__CTOR_OFFSET UNITYSDK_OFFSET(0x182A27E0)

inline static constexpr unsigned int KACMKNMMLFG_CDGCFMMEBKL_TypeDefinitionIndex = 49563;

class KACMKNMMLFG_CDGCFMMEBKL : public ::System::Object
{
public:
	::EFOGHJBMEJN DMPOOAMNCNF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KACMKNMMLFG_CDGCFMMEBKL__CTOR_OFFSET))(this);
	}

	::System::Void APNCIOJFPAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KACMKNMMLFG_CDGCFMMEBKL_APNCIOJFPAP_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KACMKNMMLFG_CDGCFMMEBKL_ODLFGIMHFDH_OFFSET))(this);
	}
};
