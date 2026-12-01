#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define PAHKOJKPBFC_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x15916DA0)
#define PAHKOJKPBFC_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x15916F90)
#define PAHKOJKPBFC__CTOR_OFFSET UNITYSDK_OFFSET(0x15916EA0)

inline static constexpr unsigned int PAHKOJKPBFC_TypeDefinitionIndex = 68028;

class PAHKOJKPBFC : public ::LNPHFPJPOHO
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* OBALPPOCGOJ; // 0x90
	::System::Collections::Generic::List_1<::System::Int32>* JADCFNEOOGF; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHKOJKPBFC__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHKOJKPBFC_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHKOJKPBFC_DMCMALDCCNL_OFFSET))(this);
	}
};
