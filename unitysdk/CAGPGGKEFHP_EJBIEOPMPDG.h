#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CAGPGGKEFHP_ENDMEGIGOIE.h"
#include "unitysdk/System/DateTimeOffset.h"
#include "unitysdk/System/Object.h"

class CAGPGGKEFHP;
class FJPKMALHKHO;
class GIPAPJFJFBP;
class KIEEGJDNOIK;

#define CAGPGGKEFHP_EJBIEOPMPDG_CDLPJCCHNIP_OFFSET UNITYSDK_OFFSET(0x210AB170)
#define CAGPGGKEFHP_EJBIEOPMPDG__CTOR_OFFSET UNITYSDK_OFFSET(0x210AB160)

inline static constexpr unsigned int CAGPGGKEFHP_EJBIEOPMPDG_TypeDefinitionIndex = 29863;

class CAGPGGKEFHP_EJBIEOPMPDG : public ::System::Object
{
public:
	::GIPAPJFJFBP* JOJMGJDHHMP; // 0x10
	::KIEEGJDNOIK* GIHGNPHEKNN; // 0x18
	::CAGPGGKEFHP* FNBOEMNMCMG; // 0x20
	::System::Int32 JJIHIJOJAKL; // 0x28
	::System::Int32 NPNPAILNIPB; // 0x2C
	::System::Int32 DHJMCGNKHLA; // 0x30
	::System::Int32 EMDHBFABEJD; // 0x34
	::System::Int32 ABLOGDIGMGN; // 0x38
	::CAGPGGKEFHP_ENDMEGIGOIE AIKAEIDFLHB; // 0x3C
	::System::DateTimeOffset GJNCMDNNGNL; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGPGGKEFHP_EJBIEOPMPDG__CTOR_OFFSET))(this);
	}

	::System::Void CDLPJCCHNIP(::FJPKMALHKHO* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::FJPKMALHKHO*))((::PBYTE)hIl2Cpp + CAGPGGKEFHP_EJBIEOPMPDG_CDLPJCCHNIP_OFFSET))(this, OOFOCBNMLHG);
	}
};
