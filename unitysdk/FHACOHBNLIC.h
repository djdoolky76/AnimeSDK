#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
class KLEAOGNADDK;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class HackObjectTrait; }
template <typename T> class PALBHFKANAL_1;

#define FHACOHBNLIC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17B82EA0)
#define FHACOHBNLIC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17B83D20)
#define FHACOHBNLIC_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x17B82D50)
#define FHACOHBNLIC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17B82FF0)
#define FHACOHBNLIC_MFLPPLPPHAI_OFFSET UNITYSDK_OFFSET(0x17B83440)
#define FHACOHBNLIC_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x17B83A70)
#define FHACOHBNLIC_POMCGPAFPNC_OFFSET UNITYSDK_OFFSET(0x17B83B00)
#define FHACOHBNLIC__CTOR_OFFSET UNITYSDK_OFFSET(0x17B83920)

inline static constexpr unsigned int FHACOHBNLIC_TypeDefinitionIndex = 49621;

class FHACOHBNLIC : public ::IKCFHPCIPMH
{
public:
	::KLEAOGNADDK* CBJNDANFJDA; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* CLFNMCFPFNE; // 0x30
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHACOHBNLIC__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + FHACOHBNLIC_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHACOHBNLIC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FHACOHBNLIC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + FHACOHBNLIC_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void MFLPPLPPHAI(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FHACOHBNLIC_MFLPPLPPHAI_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHACOHBNLIC_BNAEBGCGAEL_OFFSET))(this);
	}

	static ::MoleMole::Config::HackObjectTrait* POMCGPAFPNC(::MoleMole::Battle::Entity* KBAKBLJCKMF)
	{
		return ((::MoleMole::Config::HackObjectTrait*(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FHACOHBNLIC_POMCGPAFPNC_OFFSET))(KBAKBLJCKMF);
	}
};
