#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class DKCKLFPAHEL;
class NAKBMNEBOEM;
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
template <typename T> class PALBHFKANAL_1;

#define FJDJNEJFFOF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17350430)
#define FJDJNEJFFOF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17350DE0)
#define FJDJNEJFFOF_DJCHPEPEAJO_OFFSET UNITYSDK_OFFSET(0x17350D30)
#define FJDJNEJFFOF_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x173502E0)
#define FJDJNEJFFOF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17350630)
#define FJDJNEJFFOF_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x17350E70)
#define FJDJNEJFFOF__CTOR_OFFSET UNITYSDK_OFFSET(0x17350BB0)

inline static constexpr unsigned int FJDJNEJFFOF_TypeDefinitionIndex = 44751;

class FJDJNEJFFOF : public ::JAIDAAPFAGC
{
public:
	::NAKBMNEBOEM* CODNAKKAIEC; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::PALBHFKANAL_1<::System::Boolean>* JOKAMPAPEIF; // 0x28
	::PALBHFKANAL_1<::System::Single>* KONDNOCKJKB; // 0x30
	::PALBHFKANAL_1<::System::Boolean>* MEKOBALCKKH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJDJNEJFFOF__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + FJDJNEJFFOF_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJDJNEJFFOF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FJDJNEJFFOF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	static ::System::Collections::Generic::IEnumerator_1<::System::Single>* DJCHPEPEAJO(::EFMNFHEMMBN AADBGMDGJPB)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::EFMNFHEMMBN))((::PBYTE)hIl2Cpp + FJDJNEJFFOF_DJCHPEPEAJO_OFFSET))(AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJDJNEJFFOF_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + FJDJNEJFFOF_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}
};
