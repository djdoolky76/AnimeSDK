#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class DKCKLFPAHEL;
class EPNGHBBBIAG;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define LLKMJGJLEKH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1D586F90)
#define LLKMJGJLEKH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1D5876B0)
#define LLKMJGJLEKH_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x1D586E40)
#define LLKMJGJLEKH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1D587190)
#define LLKMJGJLEKH_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x1D587620)
#define LLKMJGJLEKH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D5874A0)

inline static constexpr unsigned int LLKMJGJLEKH_TypeDefinitionIndex = 89377;

class LLKMJGJLEKH : public ::JAIDAAPFAGC
{
public:
	static ::EPNGHBBBIAG** StaticGet_AOIGANJFPNJ()
	{
		return (::EPNGHBBBIAG**)Il2CppClass::FromTypeDefinitionIndex(LLKMJGJLEKH_TypeDefinitionIndex)->GetStaticField(0x52110);
	}
	::PALBHFKANAL_1<::System::Boolean>* KBLPNFMFLHC; // 0x18
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28
	::PALBHFKANAL_1<::System::Single>* PPKFJPIGNHG; // 0x30
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLKMJGJLEKH__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + LLKMJGJLEKH_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLKMJGJLEKH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LLKMJGJLEKH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + LLKMJGJLEKH_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLKMJGJLEKH_BNAEBGCGAEL_OFFSET))(this);
	}
};
