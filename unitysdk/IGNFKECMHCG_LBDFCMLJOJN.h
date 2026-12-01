#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

class IGNFKECMHCG_OPMLNBGFGIF;
namespace System { class Action; }

#define IGNFKECMHCG_LBDFCMLJOJN_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x1167F590)
#define IGNFKECMHCG_LBDFCMLJOJN_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x1167F630)
#define IGNFKECMHCG_LBDFCMLJOJN__CTOR_OFFSET UNITYSDK_OFFSET(0x1167F580)

inline static constexpr unsigned int IGNFKECMHCG_LBDFCMLJOJN_TypeDefinitionIndex = 95944;

class IGNFKECMHCG_LBDFCMLJOJN : public ::System::Object
{
public:
	::IGNFKECMHCG_OPMLNBGFGIF* JOKIHLJDNPP; // 0x10
	::EFOGHJBMEJN DIEGPNAABBD; // 0x18
	::EFOGHJBMEJN FEELOJKGBBM; // 0x48
	::System::Action* DKNPACKFMGM; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGNFKECMHCG_LBDFCMLJOJN__CTOR_OFFSET))(this);
	}

	::System::Void APNCIOJFPAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGNFKECMHCG_LBDFCMLJOJN_APNCIOJFPAP_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::System::UInt32 CGPFJEDKJNH)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IGNFKECMHCG_LBDFCMLJOJN_ODLFGIMHFDH_OFFSET))(this, CGPFJEDKJNH);
	}
};
