#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define AFAFHEEKMOA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x179B1720)
#define AFAFHEEKMOA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x179B21F0)
#define AFAFHEEKMOA_CCNMLMIKIOG_OFFSET UNITYSDK_OFFSET(0x179B2900)
#define AFAFHEEKMOA_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x179B1630)
#define AFAFHEEKMOA_JALNMOLIGEG_OFFSET UNITYSDK_OFFSET(0x179B2650)
#define AFAFHEEKMOA_JFLPECDNGJJ_OFFSET UNITYSDK_OFFSET(0x179B2A70)
#define AFAFHEEKMOA_JGBDNDJGHMC_OFFSET UNITYSDK_OFFSET(0x179B2540)
#define AFAFHEEKMOA_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x179B1A20)
#define AFAFHEEKMOA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x179B1990)
#define AFAFHEEKMOA_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x179B2200)
#define AFAFHEEKMOA_PJAKHIHIDHK_OFFSET UNITYSDK_OFFSET(0x179B2290)
#define AFAFHEEKMOA__CTOR_OFFSET UNITYSDK_OFFSET(0x179B2010)

inline static constexpr unsigned int AFAFHEEKMOA_TypeDefinitionIndex = 46562;

class AFAFHEEKMOA : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* MNCOJKIBNDD; // 0x28
	::KELKHOPINGK_1<::System::Boolean>* HAOMPJEEDCE; // 0x30
	::PALBHFKANAL_1<::System::Single>* IFIFEOLDGLN; // 0x38
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* NICNCFDBJEP; // 0x40
	::PALBHFKANAL_1<::System::Int32>* DJENLGKOKDL; // 0x48
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* PPNAFFBFLJE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFAFHEEKMOA__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + AFAFHEEKMOA_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFAFHEEKMOA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AFAFHEEKMOA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFAFHEEKMOA_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + AFAFHEEKMOA_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean PJAKHIHIDHK(::MoleMole::EntityHandle EKHPAGLFELL, ::System::Collections::Generic::List_1<::System::String*>* HLDBFGAGJNC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + AFAFHEEKMOA_PJAKHIHIDHK_OFFSET))(this, EKHPAGLFELL, HLDBFGAGJNC);
	}

	::System::Boolean JGBDNDJGHMC(::MoleMole::EntityHandle EKHPAGLFELL, ::System::Collections::Generic::List_1<::System::String*>* HLDBFGAGJNC, ::System::Int32 DPPOIFAJCNA)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Int32))((::PBYTE)hIl2Cpp + AFAFHEEKMOA_JGBDNDJGHMC_OFFSET))(this, EKHPAGLFELL, HLDBFGAGJNC, DPPOIFAJCNA);
	}

	::System::Boolean JALNMOLIGEG(::MoleMole::EntityHandle EKHPAGLFELL, ::System::Collections::Generic::List_1<::System::String*>* HLDBFGAGJNC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + AFAFHEEKMOA_JALNMOLIGEG_OFFSET))(this, EKHPAGLFELL, HLDBFGAGJNC);
	}

	::System::Boolean CCNMLMIKIOG(::MoleMole::EntityHandle EKHPAGLFELL, ::System::Collections::Generic::List_1<::System::Int32>* KOPIGAFAIEM)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + AFAFHEEKMOA_CCNMLMIKIOG_OFFSET))(this, EKHPAGLFELL, KOPIGAFAIEM);
	}

	::MoleMole::EntityHandle JFLPECDNGJJ(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AFAFHEEKMOA_JFLPECDNGJJ_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AFAFHEEKMOA_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
