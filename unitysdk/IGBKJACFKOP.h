#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define IGBKJACFKOP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15C504A0)
#define IGBKJACFKOP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15C514C0)
#define IGBKJACFKOP_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x15C502C0)
#define IGBKJACFKOP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15C50880)
#define IGBKJACFKOP_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x15C514D0)
#define IGBKJACFKOP__CTOR_OFFSET UNITYSDK_OFFSET(0x15C511C0)

inline static constexpr unsigned int IGBKJACFKOP_TypeDefinitionIndex = 56909;

class IGBKJACFKOP : public ::IKCFHPCIPMH
{
public:
	// static const ::System::String* KENCPOLMNNJ; // 0x0
	::KLEAOGNADDK* NENBLDPKCON; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* AGELDAGNDAF; // 0x30
	::PALBHFKANAL_1<::System::Int32>* MOPKELJHMKI; // 0x38
	::PALBHFKANAL_1<::System::Int32>* JMNOLAAJNLP; // 0x40
	::PALBHFKANAL_1<::System::Single>* HPCKHBAMACK; // 0x48
	::PALBHFKANAL_1<::System::Int32>* GCBNNJIDJKF; // 0x50
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x58
	::PALBHFKANAL_1<::System::Single>* FKCILHOADOH; // 0x60
	::PALBHFKANAL_1<::System::Int32>* GHKNNKFHCEM; // 0x68
	::PALBHFKANAL_1<::System::Int32>* NPEGMCOPHDD; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGBKJACFKOP__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + IGBKJACFKOP_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGBKJACFKOP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IGBKJACFKOP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGBKJACFKOP_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + IGBKJACFKOP_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}
};
