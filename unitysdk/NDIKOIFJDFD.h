#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NHEGMFFOMDN;
class OFIBAGJPNKP;
template <typename T> class PALBHFKANAL_1;

#define NDIKOIFJDFD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16FFE4F0)
#define NDIKOIFJDFD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16FFEEB0)
#define NDIKOIFJDFD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16FFE630)
#define NDIKOIFJDFD__CTOR_OFFSET UNITYSDK_OFFSET(0x16FFEE00)

inline static constexpr unsigned int NDIKOIFJDFD_TypeDefinitionIndex = 59595;

class NDIKOIFJDFD : public ::JAIDAAPFAGC
{
public:
	::OFIBAGJPNKP* HPMHBDJDINP; // 0x18
	::PALBHFKANAL_1<::System::Int32>* NLKDLNMEPAE; // 0x20
	::NHEGMFFOMDN* OPOFDMMLMAN; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDIKOIFJDFD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDIKOIFJDFD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NDIKOIFJDFD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDIKOIFJDFD_BNAEBGCGAEL_OFFSET))(this);
	}
};
