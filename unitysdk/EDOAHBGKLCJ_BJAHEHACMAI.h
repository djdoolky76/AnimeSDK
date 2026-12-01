#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FINBKLLLFJO_PCDLKKILBHD.h"
#include "unitysdk/MoleMole/Config/EntityType.h"

class HJHDHIOGGAI;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EDOAHBGKLCJ_BJAHEHACMAI_ABGLLPLGDCC_OFFSET UNITYSDK_OFFSET(0x19670040)
#define EDOAHBGKLCJ_BJAHEHACMAI_BMNLNCEPPHL_OFFSET UNITYSDK_OFFSET(0x1966FCB0)
#define EDOAHBGKLCJ_BJAHEHACMAI_CJCKMJLHKDG_OFFSET UNITYSDK_OFFSET(0x1966FDB0)
#define EDOAHBGKLCJ_BJAHEHACMAI_COOGBFAIECB_OFFSET UNITYSDK_OFFSET(0x1966FD00)
#define EDOAHBGKLCJ_BJAHEHACMAI_DAKCFEFBGFD_OFFSET UNITYSDK_OFFSET(0x1966FF70)
#define EDOAHBGKLCJ_BJAHEHACMAI_HHBAKEHKMJB_OFFSET UNITYSDK_OFFSET(0x1966FE50)
#define EDOAHBGKLCJ_BJAHEHACMAI_OEDKJGMCKHA_OFFSET UNITYSDK_OFFSET(0x1966FA40)
#define EDOAHBGKLCJ_BJAHEHACMAI_PCDEEPBJBDG_OFFSET UNITYSDK_OFFSET(0x1966FDA0)
#define EDOAHBGKLCJ_BJAHEHACMAI__CTOR_OFFSET UNITYSDK_OFFSET(0x1966F9E0)

inline static constexpr unsigned int EDOAHBGKLCJ_BJAHEHACMAI_TypeDefinitionIndex = 89229;

class EDOAHBGKLCJ_BJAHEHACMAI : public ::FINBKLLLFJO_PCDLKKILBHD
{
public:
	::System::Collections::Generic::HashSet_1<::System::UInt16>* _EBPMEMAPOCE_k__BackingField; // 0x30
	::MoleMole::Config::EntityType LHBFGLBDHCI; // 0x38

	::System::Void _ctor(::System::String* ICNFGOGGLMA, ::MoleMole::Config::EntityType DFBDICNIJGI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::EntityType))((::PBYTE)hIl2Cpp + EDOAHBGKLCJ_BJAHEHACMAI__CTOR_OFFSET))(this, ICNFGOGGLMA, DFBDICNIJGI);
	}

	::System::Void OEDKJGMCKHA(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EDOAHBGKLCJ_BJAHEHACMAI_OEDKJGMCKHA_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Int32 BMNLNCEPPHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOAHBGKLCJ_BJAHEHACMAI_BMNLNCEPPHL_OFFSET))(this);
	}

	::System::Void COOGBFAIECB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOAHBGKLCJ_BJAHEHACMAI_COOGBFAIECB_OFFSET))(this);
	}

	::System::Collections::Generic::HashSet_1<::System::UInt16>* PCDEEPBJBDG()
	{
		return ((::System::Collections::Generic::HashSet_1<::System::UInt16>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOAHBGKLCJ_BJAHEHACMAI_PCDEEPBJBDG_OFFSET))(this);
	}

	::System::Void CJCKMJLHKDG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOAHBGKLCJ_BJAHEHACMAI_CJCKMJLHKDG_OFFSET))(this);
	}

	::System::Void HHBAKEHKMJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOAHBGKLCJ_BJAHEHACMAI_HHBAKEHKMJB_OFFSET))(this);
	}

	::System::Void DAKCFEFBGFD(::HJHDHIOGGAI* JHCNJMPAMGC, ::MoleMole::Battle::Entity* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EDOAHBGKLCJ_BJAHEHACMAI_DAKCFEFBGFD_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Int32 ABGLLPLGDCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOAHBGKLCJ_BJAHEHACMAI_ABGLLPLGDCC_OFFSET))(this);
	}
};
