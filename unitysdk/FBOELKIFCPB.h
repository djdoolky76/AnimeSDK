#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNBMHEOMPDJ.h"

class GEPLNCKADOG;

#define FBOELKIFCPB_ABAJPCHKFCG_OFFSET UNITYSDK_OFFSET(0x19BB2910)
#define FBOELKIFCPB_BCDLFIBCBIJ_OFFSET UNITYSDK_OFFSET(0x19BB2660)
#define FBOELKIFCPB_BHKNLJBKEEP_OFFSET UNITYSDK_OFFSET(0x19BB2760)
#define FBOELKIFCPB_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x19BB27F0)
#define FBOELKIFCPB_PLNJJBGLHKH_OFFSET UNITYSDK_OFFSET(0x19BB26E0)
#define FBOELKIFCPB__CTOR_OFFSET UNITYSDK_OFFSET(0x19BB24C0)

inline static constexpr unsigned int FBOELKIFCPB_TypeDefinitionIndex = 67378;

class FBOELKIFCPB : public ::KNBMHEOMPDJ
{
public:
	::GEPLNCKADOG* DGANODGALEN; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBOELKIFCPB__CTOR_OFFSET))(this);
	}

	::System::Void BCDLFIBCBIJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBOELKIFCPB_BCDLFIBCBIJ_OFFSET))(this);
	}

	::System::Void PLNJJBGLHKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBOELKIFCPB_PLNJJBGLHKH_OFFSET))(this);
	}

	::System::Void BHKNLJBKEEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBOELKIFCPB_BHKNLJBKEEP_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBOELKIFCPB_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void ABAJPCHKFCG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBOELKIFCPB_ABAJPCHKFCG_OFFSET))(this);
	}
};
