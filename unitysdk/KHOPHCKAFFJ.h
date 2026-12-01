#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class DKCKLFPAHEL;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define KHOPHCKAFFJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15B5DC00)
#define KHOPHCKAFFJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15B5E090)
#define KHOPHCKAFFJ_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x15B5DAB0)
#define KHOPHCKAFFJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15B5DDB0)
#define KHOPHCKAFFJ_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x15B5E120)
#define KHOPHCKAFFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15B5DF50)

inline static constexpr unsigned int KHOPHCKAFFJ_TypeDefinitionIndex = 95863;

class KHOPHCKAFFJ : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::PALBHFKANAL_1<::System::Boolean>* KEDAEJCGCDA; // 0x28
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHOPHCKAFFJ__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + KHOPHCKAFFJ_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHOPHCKAFFJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KHOPHCKAFFJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHOPHCKAFFJ_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + KHOPHCKAFFJ_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}
};
