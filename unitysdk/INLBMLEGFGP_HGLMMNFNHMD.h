#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

#define INLBMLEGFGP_HGLMMNFNHMD_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x14D74550)
#define INLBMLEGFGP_HGLMMNFNHMD_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x14D74400)
#define INLBMLEGFGP_HGLMMNFNHMD__CTOR_OFFSET UNITYSDK_OFFSET(0x14D74250)

inline static constexpr unsigned int INLBMLEGFGP_HGLMMNFNHMD_TypeDefinitionIndex = 82366;

class INLBMLEGFGP_HGLMMNFNHMD : public ::System::Object
{
public:
	::EFOGHJBMEJN NDHIOAMFAFK; // 0x10
	::EFOGHJBMEJN MKAAHJIDLJD; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INLBMLEGFGP_HGLMMNFNHMD__CTOR_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::System::Int32 HNCIKDCGGDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + INLBMLEGFGP_HGLMMNFNHMD_ODLFGIMHFDH_OFFSET))(this, HNCIKDCGGDI);
	}

	::System::Void APNCIOJFPAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INLBMLEGFGP_HGLMMNFNHMD_APNCIOJFPAP_OFFSET))(this);
	}
};
