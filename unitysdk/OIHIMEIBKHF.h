#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define OIHIMEIBKHF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1D855990)
#define OIHIMEIBKHF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1D855BF0)
#define OIHIMEIBKHF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1D855A70)
#define OIHIMEIBKHF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D855B00)

inline static constexpr unsigned int OIHIMEIBKHF_TypeDefinitionIndex = 60681;

class OIHIMEIBKHF : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* OBHLEJALAMB; // 0x28
	::PALBHFKANAL_1<::System::Int32>* NLKDLNMEPAE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIHIMEIBKHF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIHIMEIBKHF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OIHIMEIBKHF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIHIMEIBKHF_BNAEBGCGAEL_OFFSET))(this);
	}
};
