#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define AABLJEMDHBF_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x1514F5B0)
#define AABLJEMDHBF_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x1514F730)
#define AABLJEMDHBF__CTOR_OFFSET UNITYSDK_OFFSET(0x1514F670)

inline static constexpr unsigned int AABLJEMDHBF_TypeDefinitionIndex = 48549;

class AABLJEMDHBF : public ::LNPHFPJPOHO
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* JADCFNEOOGF; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AABLJEMDHBF__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AABLJEMDHBF_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AABLJEMDHBF_DMCMALDCCNL_OFFSET))(this);
	}
};
