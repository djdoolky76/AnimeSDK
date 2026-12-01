#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

namespace System { class String; }

#define GCMECGBLDOD_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x17785F60)
#define GCMECGBLDOD_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x17786070)
#define GCMECGBLDOD__CTOR_OFFSET UNITYSDK_OFFSET(0x17786000)

inline static constexpr unsigned int GCMECGBLDOD_TypeDefinitionIndex = 62077;

class GCMECGBLDOD : public ::LNPHFPJPOHO
{
public:
	::System::String* NLLEBOIAGFE; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCMECGBLDOD__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCMECGBLDOD_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCMECGBLDOD_DMCMALDCCNL_OFFSET))(this);
	}
};
