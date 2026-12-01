#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define DICHOCANLAJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13AF71B0)
#define DICHOCANLAJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13AF7850)
#define DICHOCANLAJ_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x13AF7060)
#define DICHOCANLAJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13AF7360)
#define DICHOCANLAJ_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x13AF77C0)
#define DICHOCANLAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13AF7630)

inline static constexpr unsigned int DICHOCANLAJ_TypeDefinitionIndex = 39205;

class DICHOCANLAJ : public ::IKCFHPCIPMH
{
public:
	::KLEAOGNADDK* PEJFADHCDOK; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* NDAOLNKLIFH; // 0x30
	::PALBHFKANAL_1<::System::String*>* NLFBKDLKKNN; // 0x38
	::PALBHFKANAL_1<::System::String*>* JANAEIJCPCJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DICHOCANLAJ__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + DICHOCANLAJ_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DICHOCANLAJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DICHOCANLAJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + DICHOCANLAJ_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DICHOCANLAJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
