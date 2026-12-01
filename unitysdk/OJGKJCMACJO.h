#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class DKCKLFPAHEL;
class KLEAOGNADDK;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define OJGKJCMACJO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x143E3640)
#define OJGKJCMACJO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x143E40B0)
#define OJGKJCMACJO_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x143E34F0)
#define OJGKJCMACJO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x143E3960)
#define OJGKJCMACJO_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x143E4020)
#define OJGKJCMACJO__CTOR_OFFSET UNITYSDK_OFFSET(0x143E3DA0)

inline static constexpr unsigned int OJGKJCMACJO_TypeDefinitionIndex = 47064;

class OJGKJCMACJO : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* AJIFPLOHKIE; // 0x18
	::PALBHFKANAL_1<::System::Int32>* ILHONODEILJ; // 0x20
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* OFFBEHEHCDO; // 0x28
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x30
	::PALBHFKANAL_1<::System::Int32>* MLOADALLAIG; // 0x38
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* PHDJLIEEDMG; // 0x40
	::KLEAOGNADDK* PFGIAJPGLEP; // 0x48
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJGKJCMACJO__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + OJGKJCMACJO_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJGKJCMACJO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OJGKJCMACJO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + OJGKJCMACJO_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJGKJCMACJO_BNAEBGCGAEL_OFFSET))(this);
	}
};
