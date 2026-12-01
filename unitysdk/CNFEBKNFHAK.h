#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FINBKLLLFJO_KKHOJENCKFM.h"

class HJHDHIOGGAI;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CNFEBKNFHAK_ABGLLPLGDCC_OFFSET UNITYSDK_OFFSET(0x17033440)
#define CNFEBKNFHAK_BMNLNCEPPHL_OFFSET UNITYSDK_OFFSET(0x17033230)
#define CNFEBKNFHAK_CJCKMJLHKDG_OFFSET UNITYSDK_OFFSET(0x17032ED0)
#define CNFEBKNFHAK_COOGBFAIECB_OFFSET UNITYSDK_OFFSET(0x17033280)
#define CNFEBKNFHAK_DAKCFEFBGFD_OFFSET UNITYSDK_OFFSET(0x170334D0)
#define CNFEBKNFHAK_HHBAKEHKMJB_OFFSET UNITYSDK_OFFSET(0x17033320)
#define CNFEBKNFHAK_OEDKJGMCKHA_OFFSET UNITYSDK_OFFSET(0x17032F70)
#define CNFEBKNFHAK_PCDEEPBJBDG_OFFSET UNITYSDK_OFFSET(0x17032EC0)
#define CNFEBKNFHAK__CTOR_OFFSET UNITYSDK_OFFSET(0x17032E60)

inline static constexpr unsigned int CNFEBKNFHAK_TypeDefinitionIndex = 56778;

class CNFEBKNFHAK : public ::FINBKLLLFJO_KKHOJENCKFM
{
public:
	::System::Collections::Generic::HashSet_1<::System::UInt16>* _EBPMEMAPOCE_k__BackingField; // 0x28
	::System::String* GFNEKGBEJMI; // 0x30

	::System::Void _ctor(::System::String* KIHDDPHBIFG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CNFEBKNFHAK__CTOR_OFFSET))(this, KIHDDPHBIFG);
	}

	::System::Collections::Generic::HashSet_1<::System::UInt16>* PCDEEPBJBDG()
	{
		return ((::System::Collections::Generic::HashSet_1<::System::UInt16>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFEBKNFHAK_PCDEEPBJBDG_OFFSET))(this);
	}

	::System::Void CJCKMJLHKDG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFEBKNFHAK_CJCKMJLHKDG_OFFSET))(this);
	}

	::System::Void OEDKJGMCKHA(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + CNFEBKNFHAK_OEDKJGMCKHA_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Int32 BMNLNCEPPHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFEBKNFHAK_BMNLNCEPPHL_OFFSET))(this);
	}

	::System::Void COOGBFAIECB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFEBKNFHAK_COOGBFAIECB_OFFSET))(this);
	}

	::System::Void HHBAKEHKMJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFEBKNFHAK_HHBAKEHKMJB_OFFSET))(this);
	}

	::System::Int32 ABGLLPLGDCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFEBKNFHAK_ABGLLPLGDCC_OFFSET))(this);
	}

	::System::Void DAKCFEFBGFD(::HJHDHIOGGAI* JHCNJMPAMGC, ::MoleMole::Battle::Entity* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + CNFEBKNFHAK_DAKCFEFBGFD_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
