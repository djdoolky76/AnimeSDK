#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define IAIBOJBJOKD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19CF8E00)
#define IAIBOJBJOKD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19CF9220)
#define IAIBOJBJOKD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19CF8ED0)
#define IAIBOJBJOKD__CTOR_OFFSET UNITYSDK_OFFSET(0x19CF9130)

inline static constexpr unsigned int IAIBOJBJOKD_TypeDefinitionIndex = 68753;

class IAIBOJBJOKD : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Boolean>* PENEEKIKPKB; // 0x18
	::PALBHFKANAL_1<::System::Int32>* GHKBGGMHDKP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAIBOJBJOKD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAIBOJBJOKD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IAIBOJBJOKD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAIBOJBJOKD_BNAEBGCGAEL_OFFSET))(this);
	}
};
