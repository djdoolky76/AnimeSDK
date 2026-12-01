#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNOOMMCNMIJ.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define GEEDFKJNGBH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12D88B90)
#define GEEDFKJNGBH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12D89240)
#define GEEDFKJNGBH_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x12D88A40)
#define GEEDFKJNGBH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12D88C70)
#define GEEDFKJNGBH_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x12D891B0)
#define GEEDFKJNGBH__CTOR_OFFSET UNITYSDK_OFFSET(0x12D890C0)

inline static constexpr unsigned int GEEDFKJNGBH_TypeDefinitionIndex = 58102;

class GEEDFKJNGBH : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::GNOOMMCNMIJ>* DNLLDJCMFOG; // 0x28
	::PALBHFKANAL_1<::System::String*>* HGHBOBDCJBA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEDFKJNGBH__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + GEEDFKJNGBH_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEDFKJNGBH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GEEDFKJNGBH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + GEEDFKJNGBH_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEDFKJNGBH_BNAEBGCGAEL_OFFSET))(this);
	}
};
