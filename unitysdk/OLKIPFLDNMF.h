#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define OLKIPFLDNMF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x116C3600)
#define OLKIPFLDNMF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x116C3930)
#define OLKIPFLDNMF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x116C3740)
#define OLKIPFLDNMF__CTOR_OFFSET UNITYSDK_OFFSET(0x116C3810)

inline static constexpr unsigned int OLKIPFLDNMF_TypeDefinitionIndex = 85778;

class OLKIPFLDNMF : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* KPMMMAFIKAG; // 0x18
	::PALBHFKANAL_1<::System::Int32>* HAIIHPCMOAB; // 0x20
	::PALBHFKANAL_1<::System::Int32>* CDGNKKFMLMJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLKIPFLDNMF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLKIPFLDNMF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OLKIPFLDNMF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLKIPFLDNMF_BNAEBGCGAEL_OFFSET))(this);
	}
};
