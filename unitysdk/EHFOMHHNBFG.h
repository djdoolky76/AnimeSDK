#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class NAKBMNEBOEM;
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
template <typename T> class PALBHFKANAL_1;

#define EHFOMHHNBFG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12F16810)
#define EHFOMHHNBFG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12F17100)
#define EHFOMHHNBFG_DJCHPEPEAJO_OFFSET UNITYSDK_OFFSET(0x12F17050)
#define EHFOMHHNBFG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12F16A70)
#define EHFOMHHNBFG__CTOR_OFFSET UNITYSDK_OFFSET(0x12F16E90)

inline static constexpr unsigned int EHFOMHHNBFG_TypeDefinitionIndex = 46365;

class EHFOMHHNBFG : public ::JAIDAAPFAGC
{
public:
	::NAKBMNEBOEM* CBJNDANFJDA; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* PIKHDEJPOFG; // 0x20
	::PALBHFKANAL_1<::System::Int32>* HFIPEBDPMHC; // 0x28
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x30
	::PALBHFKANAL_1<::System::Int32>* OKHEGEIACGI; // 0x38
	::PALBHFKANAL_1<::System::Boolean>* BGENIMLOKNF; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHFOMHHNBFG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHFOMHHNBFG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EHFOMHHNBFG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	static ::System::Collections::Generic::IEnumerator_1<::System::Single>* DJCHPEPEAJO(::EFMNFHEMMBN AADBGMDGJPB)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::EFMNFHEMMBN))((::PBYTE)hIl2Cpp + EHFOMHHNBFG_DJCHPEPEAJO_OFFSET))(AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHFOMHHNBFG_BNAEBGCGAEL_OFFSET))(this);
	}
};
