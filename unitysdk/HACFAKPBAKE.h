#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIACKNBDEDO.h"
#include "unitysdk/CHEMADGPBKO.h"
#include "unitysdk/PMMALLAKJHP.h"
#include "unitysdk/System/ValueType.h"

class JIFLHGAPBFA;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HACFAKPBAKE_COGHHNFKMNH_OFFSET UNITYSDK_OFFSET(0x7F4C60)
#define HACFAKPBAKE_KNLKHAOOFKF_OFFSET UNITYSDK_OFFSET(0x7F4CA0)
#define HACFAKPBAKE_MCMCFBJDOCF_OFFSET UNITYSDK_OFFSET(0x7F4C80)
#define HACFAKPBAKE_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x7F4C70)

inline static constexpr unsigned int HACFAKPBAKE_TypeDefinitionIndex = 79635;

struct alignas(8) HACFAKPBAKE
{
	::Il2CppArray<::System::Collections::Generic::List_1<::PMMALLAKJHP>*>* CCOMIBIMCEA; // 0x10
	::System::Collections::Generic::List_1<::CHEMADGPBKO>* MAEKMCHLJDA; // 0x18

	::System::Collections::Generic::List_1<::CHEMADGPBKO>* COGHHNFKMNH()
	{
		return ((::System::Collections::Generic::List_1<::CHEMADGPBKO>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HACFAKPBAKE_COGHHNFKMNH_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HACFAKPBAKE_OCBKAGJIFII_OFFSET))(this);
	}

	::CHEMADGPBKO MCMCFBJDOCF(::JIFLHGAPBFA* LDGHFECJEIK)
	{
		return ((::CHEMADGPBKO(*)(::PVOID, ::JIFLHGAPBFA*))((::PBYTE)hIl2Cpp + HACFAKPBAKE_MCMCFBJDOCF_OFFSET))(this, LDGHFECJEIK);
	}

	::System::Collections::Generic::List_1<::PMMALLAKJHP>* KNLKHAOOFKF(::AIACKNBDEDO EDLHIBBHHIK)
	{
		return ((::System::Collections::Generic::List_1<::PMMALLAKJHP>*(*)(::PVOID, ::AIACKNBDEDO))((::PBYTE)hIl2Cpp + HACFAKPBAKE_KNLKHAOOFKF_OFFSET))(this, EDLHIBBHHIK);
	}
};
