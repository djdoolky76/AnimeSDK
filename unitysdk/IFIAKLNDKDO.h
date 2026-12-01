#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class DKCKLFPAHEL;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define IFIAKLNDKDO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x166BE2E0)
#define IFIAKLNDKDO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x166BEBB0)
#define IFIAKLNDKDO_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x166BE100)
#define IFIAKLNDKDO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x166BE5A0)
#define IFIAKLNDKDO_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x166BEC40)
#define IFIAKLNDKDO__CTOR_OFFSET UNITYSDK_OFFSET(0x166BE9B0)

inline static constexpr unsigned int IFIAKLNDKDO_TypeDefinitionIndex = 92457;

class IFIAKLNDKDO : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* MDEOPABLIHJ; // 0x18
	::PALBHFKANAL_1<::System::String*>* MEKGFDNLOKC; // 0x20
	::PALBHFKANAL_1<::System::Boolean>* MAOKLDBANPE; // 0x28
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x30
	::PALBHFKANAL_1<::System::String*>* EEMOLBBNDFA; // 0x38
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x40
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* NICNCFDBJEP; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIAKLNDKDO__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + IFIAKLNDKDO_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIAKLNDKDO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IFIAKLNDKDO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIAKLNDKDO_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + IFIAKLNDKDO_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}
};
