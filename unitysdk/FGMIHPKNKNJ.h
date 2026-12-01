#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGMIHPKNKNJ_LAHLDNHDEBB.h"
#include "unitysdk/FGMIHPKNKNJ_LNKNEFBJEEN.h"
#include "unitysdk/System/EventArgs.h"

class DEDILMMFFCJ;

#define FGMIHPKNKNJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x217C9EA0)
#define FGMIHPKNKNJ_IKAMGOLPMKP_OFFSET UNITYSDK_OFFSET(0x217C9FB0)
#define FGMIHPKNKNJ_KJMJJJANMMN_OFFSET UNITYSDK_OFFSET(0x217C9F90)
#define FGMIHPKNKNJ_NOCADGMMLHE_OFFSET UNITYSDK_OFFSET(0x217C9FA0)
#define FGMIHPKNKNJ_OJHBPFAAPOJ_OFFSET UNITYSDK_OFFSET(0x217CA020)
#define FGMIHPKNKNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x217C9F40)

inline static constexpr unsigned int FGMIHPKNKNJ_TypeDefinitionIndex = 18432;

class FGMIHPKNKNJ : public ::System::EventArgs
{
public:
	::FGMIHPKNKNJ_LNKNEFBJEEN HNKPIJBBEMN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGMIHPKNKNJ__CTOR_OFFSET))(this);
	}

	::DEDILMMFFCJ* DFKGBHLNJNB()
	{
		return ((::DEDILMMFFCJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGMIHPKNKNJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Void KJMJJJANMMN(::System::UInt64 BNAKFKHPKDO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + FGMIHPKNKNJ_KJMJJJANMMN_OFFSET))(this, BNAKFKHPKDO);
	}

	::System::Void NOCADGMMLHE(::System::Single BNAKFKHPKDO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FGMIHPKNKNJ_NOCADGMMLHE_OFFSET))(this, BNAKFKHPKDO);
	}

	::System::Void IKAMGOLPMKP(::FGMIHPKNKNJ_LAHLDNHDEBB EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::FGMIHPKNKNJ_LAHLDNHDEBB))((::PBYTE)hIl2Cpp + FGMIHPKNKNJ_IKAMGOLPMKP_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Void OJHBPFAAPOJ(::System::Boolean BNAKFKHPKDO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FGMIHPKNKNJ_OJHBPFAAPOJ_OFFSET))(this, BNAKFKHPKDO);
	}
};
