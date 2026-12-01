#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
template <typename T> class PALBHFKANAL_1;

#define PMAHFAEDNFC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18E734E0)
#define PMAHFAEDNFC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18E73C10)
#define PMAHFAEDNFC_DJCHPEPEAJO_OFFSET UNITYSDK_OFFSET(0x18E73CA0)
#define PMAHFAEDNFC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18E73690)
#define PMAHFAEDNFC__CTOR_OFFSET UNITYSDK_OFFSET(0x18E73A80)

inline static constexpr unsigned int PMAHFAEDNFC_TypeDefinitionIndex = 49593;

class PMAHFAEDNFC : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* MKKBFFHNLKB; // 0x18
	::NAKBMNEBOEM* CBJNDANFJDA; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMAHFAEDNFC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMAHFAEDNFC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PMAHFAEDNFC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMAHFAEDNFC_BNAEBGCGAEL_OFFSET))(this);
	}

	static ::System::Collections::Generic::IEnumerator_1<::System::Single>* DJCHPEPEAJO(::EFMNFHEMMBN AADBGMDGJPB)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::EFMNFHEMMBN))((::PBYTE)hIl2Cpp + PMAHFAEDNFC_DJCHPEPEAJO_OFFSET))(AADBGMDGJPB);
	}
};
