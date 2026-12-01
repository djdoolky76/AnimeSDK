#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MDCBEEEMEFL;
class MPDFKFGLILC;

#define MPDFKFGLILC_OAIPEDONAKO_KCODGIDLKKK_OFFSET UNITYSDK_OFFSET(0x14924180)
#define MPDFKFGLILC_OAIPEDONAKO_MGMNNBIAHEE_OFFSET UNITYSDK_OFFSET(0x14923900)
#define MPDFKFGLILC_OAIPEDONAKO_PDEMMKKNGOA_OFFSET UNITYSDK_OFFSET(0x14923B80)
#define MPDFKFGLILC_OAIPEDONAKO__CTOR_OFFSET UNITYSDK_OFFSET(0x149238F0)

inline static constexpr unsigned int MPDFKFGLILC_OAIPEDONAKO_TypeDefinitionIndex = 59275;

class MPDFKFGLILC_OAIPEDONAKO : public ::System::Object
{
public:
	::MPDFKFGLILC* FNBOEMNMCMG; // 0x10
	::MDCBEEEMEFL* JDOIINPGINE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_OAIPEDONAKO__CTOR_OFFSET))(this);
	}

	::System::Void MGMNNBIAHEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_OAIPEDONAKO_MGMNNBIAHEE_OFFSET))(this);
	}

	::System::Void PDEMMKKNGOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_OAIPEDONAKO_PDEMMKKNGOA_OFFSET))(this);
	}

	::System::Void KCODGIDLKKK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_OAIPEDONAKO_KCODGIDLKKK_OFFSET))(this);
	}
};
