#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define DHDPCJJBDOP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19A14BD0)
#define DHDPCJJBDOP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19A14F00)
#define DHDPCJJBDOP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19A14CA0)
#define DHDPCJJBDOP__CTOR_OFFSET UNITYSDK_OFFSET(0x19A14E10)

inline static constexpr unsigned int DHDPCJJBDOP_TypeDefinitionIndex = 41175;

class DHDPCJJBDOP : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* FCBKBJCLAEB; // 0x18
	::KELKHOPINGK_1<::System::Boolean>* HCKIABNPEOG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDPCJJBDOP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDPCJJBDOP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DHDPCJJBDOP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDPCJJBDOP_BNAEBGCGAEL_OFFSET))(this);
	}
};
