#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class DKCKLFPAHEL;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define KCNOCFAAJJL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1B8143C0)
#define KCNOCFAAJJL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1B814900)
#define KCNOCFAAJJL_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x1B814270)
#define KCNOCFAAJJL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1B814570)
#define KCNOCFAAJJL_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x1B814990)
#define KCNOCFAAJJL__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8147C0)

inline static constexpr unsigned int KCNOCFAAJJL_TypeDefinitionIndex = 89600;

class KCNOCFAAJJL : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::PALBHFKANAL_1<::System::Boolean>* HBHOACODCKE; // 0x28
	::KLEAOGNADDK* CODNAKKAIEC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCNOCFAAJJL__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + KCNOCFAAJJL_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCNOCFAAJJL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KCNOCFAAJJL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCNOCFAAJJL_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + KCNOCFAAJJL_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}
};
