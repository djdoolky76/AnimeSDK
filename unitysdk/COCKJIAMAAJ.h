#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class DKCKLFPAHEL;
class KLEAOGNADDK;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define COCKJIAMAAJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1763A180)
#define COCKJIAMAAJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1763AB50)
#define COCKJIAMAAJ_FNDHFPEOECP_OFFSET UNITYSDK_OFFSET(0x1763A7A0)
#define COCKJIAMAAJ_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x1763A030)
#define COCKJIAMAAJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1763A3E0)
#define COCKJIAMAAJ_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x1763AAC0)
#define COCKJIAMAAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1763A900)

inline static constexpr unsigned int COCKJIAMAAJ_TypeDefinitionIndex = 75655;

class COCKJIAMAAJ : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Single>* BDNCNFOGIHK; // 0x18
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* NGMKKCBJLIE; // 0x20
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x28
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x30
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x38
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COCKJIAMAAJ__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + COCKJIAMAAJ_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COCKJIAMAAJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + COCKJIAMAAJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + COCKJIAMAAJ_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void FNDHFPEOECP(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::String* GDNBCIDDGGF, ::System::Single PNAFCFAPJKE)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + COCKJIAMAAJ_FNDHFPEOECP_OFFSET))(GKLLGGAELNG, GDNBCIDDGGF, PNAFCFAPJKE);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COCKJIAMAAJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
