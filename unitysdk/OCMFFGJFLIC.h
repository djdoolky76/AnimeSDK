#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define OCMFFGJFLIC_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x18A7A4D0)
#define OCMFFGJFLIC_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x18A7A650)
#define OCMFFGJFLIC__CTOR_OFFSET UNITYSDK_OFFSET(0x18A7A590)

inline static constexpr unsigned int OCMFFGJFLIC_TypeDefinitionIndex = 90700;

class OCMFFGJFLIC : public ::LNPHFPJPOHO
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* JADCFNEOOGF; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCMFFGJFLIC__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCMFFGJFLIC_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCMFFGJFLIC_DMCMALDCCNL_OFFSET))(this);
	}
};
