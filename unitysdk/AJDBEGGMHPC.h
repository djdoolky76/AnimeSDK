#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define AJDBEGGMHPC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x199402A0)
#define AJDBEGGMHPC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19940DF0)
#define AJDBEGGMHPC_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x19940150)
#define AJDBEGGMHPC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x199405C0)
#define AJDBEGGMHPC_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x19940D60)
#define AJDBEGGMHPC__CTOR_OFFSET UNITYSDK_OFFSET(0x19940AA0)

inline static constexpr unsigned int AJDBEGGMHPC_TypeDefinitionIndex = 70565;

class AJDBEGGMHPC : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* KIFGHGCEFLP; // 0x28
	::PALBHFKANAL_1<::System::Single>* NKFCMHILKBN; // 0x30
	::KLEAOGNADDK* BMFFKONJBNH; // 0x38
	::KELKHOPINGK_1<::System::Single>* CBCGLMOJFIN; // 0x40
	::PALBHFKANAL_1<::System::String*>* GJHMFCHHFBI; // 0x48
	::KLEAOGNADDK* PEJFADHCDOK; // 0x50
	::KELKHOPINGK_1<::System::Single>* OBKNMDLNLMH; // 0x58
	::PALBHFKANAL_1<::System::Single>* AEIIHNLEPNB; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJDBEGGMHPC__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + AJDBEGGMHPC_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJDBEGGMHPC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AJDBEGGMHPC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + AJDBEGGMHPC_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJDBEGGMHPC_BNAEBGCGAEL_OFFSET))(this);
	}
};
