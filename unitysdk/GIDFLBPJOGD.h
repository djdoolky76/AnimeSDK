#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class NAKBMNEBOEM;
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define GIDFLBPJOGD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17519650)
#define GIDFLBPJOGD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17519BB0)
#define GIDFLBPJOGD_DJCHPEPEAJO_OFFSET UNITYSDK_OFFSET(0x17519C40)
#define GIDFLBPJOGD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17519800)
#define GIDFLBPJOGD__CTOR_OFFSET UNITYSDK_OFFSET(0x17519A70)

inline static constexpr unsigned int GIDFLBPJOGD_TypeDefinitionIndex = 43602;

class GIDFLBPJOGD : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::PALBHFKANAL_1<::System::Int32>* AAHNGAEOPEN; // 0x20
	::NAKBMNEBOEM* FBGHFKOFOGJ; // 0x28
	::KELKHOPINGK_1<::System::Boolean>* MGAOPELNEIK; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIDFLBPJOGD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIDFLBPJOGD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GIDFLBPJOGD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIDFLBPJOGD_BNAEBGCGAEL_OFFSET))(this);
	}

	static ::System::Collections::Generic::IEnumerator_1<::System::Single>* DJCHPEPEAJO(::EFMNFHEMMBN AADBGMDGJPB)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::EFMNFHEMMBN))((::PBYTE)hIl2Cpp + GIDFLBPJOGD_DJCHPEPEAJO_OFFSET))(AADBGMDGJPB);
	}
};
