#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class GNCDIBBJDDP;
class HPJKMAGHPPF;
class KLEAOGNADDK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
template <typename T> class PALBHFKANAL_1;

#define EIPGKFBJPOD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1AC81BC0)
#define EIPGKFBJPOD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1AC821F0)
#define EIPGKFBJPOD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1AC81D70)
#define EIPGKFBJPOD_OGGOLDLLMCM_OFFSET UNITYSDK_OFFSET(0x1AC82130)
#define EIPGKFBJPOD__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC81FA0)

inline static constexpr unsigned int EIPGKFBJPOD_TypeDefinitionIndex = 83446;

class EIPGKFBJPOD : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* IOLOFDDCNMB; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::KLEAOGNADDK* OJGHMGFEHCG; // 0x28
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIPGKFBJPOD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIPGKFBJPOD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EIPGKFBJPOD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* OGGOLDLLMCM(::GNCDIBBJDDP* JOMFADIEDAC, ::System::Int32 LACFGHJEDAP, ::System::Int32 IAPGJIJIJKA, ::HPJKMAGHPPF* PDDCNMKGMCP)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::GNCDIBBJDDP*, ::System::Int32, ::System::Int32, ::HPJKMAGHPPF*))((::PBYTE)hIl2Cpp + EIPGKFBJPOD_OGGOLDLLMCM_OFFSET))(this, JOMFADIEDAC, LACFGHJEDAP, IAPGJIJIJKA, PDDCNMKGMCP);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIPGKFBJPOD_BNAEBGCGAEL_OFFSET))(this);
	}
};
