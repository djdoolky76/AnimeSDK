#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KHGCCCMPHLC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x19F01D70)
#define KHGCCCMPHLC__CTOR_OFFSET UNITYSDK_OFFSET(0x19F01D60)

inline static constexpr unsigned int KHGCCCMPHLC_TypeDefinitionIndex = 66565;

class KHGCCCMPHLC : public ::System::Object
{
public:
	::System::Single OCOFAPCGGPF; // 0x10
	::System::Single MNIDBFFEJKA; // 0x14
	::System::Single OGOJIOLLEIK; // 0x18
	::System::Boolean EFHDOHOLDAO; // 0x1C
	::System::Boolean NKFLOMGKBKE; // 0x1D
	::System::Boolean LHMDPFBJDIE; // 0x1E
	::System::Boolean FIGABCHNKFH; // 0x1F
	::System::Single FFDBCDIAFME; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHGCCCMPHLC__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHGCCCMPHLC_OCBKAGJIFII_OFFSET))(this);
	}
};
