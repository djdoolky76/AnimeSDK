#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define CLKEBAEBJOG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19620740)
#define CLKEBAEBJOG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x196210E0)
#define CLKEBAEBJOG_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x196205F0)
#define CLKEBAEBJOG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19620950)
#define CLKEBAEBJOG_MIOCAHLOLHH_OFFSET UNITYSDK_OFFSET(0x196209D0)
#define CLKEBAEBJOG_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x196210F0)
#define CLKEBAEBJOG__CTOR_OFFSET UNITYSDK_OFFSET(0x19620F10)

inline static constexpr unsigned int CLKEBAEBJOG_TypeDefinitionIndex = 68846;

class CLKEBAEBJOG : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* MHKMIOMCFME; // 0x30
	::PALBHFKANAL_1<::System::String*>* EMFFOEJOPMK; // 0x38
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x40
	::PALBHFKANAL_1<::System::String*>* GACJFHPIBDE; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLKEBAEBJOG__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + CLKEBAEBJOG_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLKEBAEBJOG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CLKEBAEBJOG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLKEBAEBJOG_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean MIOCAHLOLHH(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CLKEBAEBJOG_MIOCAHLOLHH_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + CLKEBAEBJOG_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}
};
