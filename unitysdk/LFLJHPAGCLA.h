#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define LFLJHPAGCLA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15D81F40)
#define LFLJHPAGCLA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15D823F0)
#define LFLJHPAGCLA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15D820F0)
#define LFLJHPAGCLA__CTOR_OFFSET UNITYSDK_OFFSET(0x15D822B0)

inline static constexpr unsigned int LFLJHPAGCLA_TypeDefinitionIndex = 87193;

class LFLJHPAGCLA : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* ACLBMCHGEBP; // 0x18
	::PALBHFKANAL_1<::System::Int32>* ELLDLNAAABM; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFLJHPAGCLA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFLJHPAGCLA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LFLJHPAGCLA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFLJHPAGCLA_BNAEBGCGAEL_OFFSET))(this);
	}
};
