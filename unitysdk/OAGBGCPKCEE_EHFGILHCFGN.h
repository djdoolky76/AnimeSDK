#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

#define OAGBGCPKCEE_EHFGILHCFGN_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x12065580)
#define OAGBGCPKCEE_EHFGILHCFGN_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x12065620)
#define OAGBGCPKCEE_EHFGILHCFGN__CTOR_OFFSET UNITYSDK_OFFSET(0x12065570)

inline static constexpr unsigned int OAGBGCPKCEE_EHFGILHCFGN_TypeDefinitionIndex = 94670;

class OAGBGCPKCEE_EHFGILHCFGN : public ::System::Object
{
public:
	::EFOGHJBMEJN HNNJPHOPONN; // 0x10
	::EFOGHJBMEJN CBNMMLGEMKI; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAGBGCPKCEE_EHFGILHCFGN__CTOR_OFFSET))(this);
	}

	::System::Void APNCIOJFPAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAGBGCPKCEE_EHFGILHCFGN_APNCIOJFPAP_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAGBGCPKCEE_EHFGILHCFGN_ODLFGIMHFDH_OFFSET))(this);
	}
};
