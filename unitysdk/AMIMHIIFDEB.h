#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AMIMHIIFDEB_IMNBOOFLHFI.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

class CAEACDDNNBB;
class KECKNJLLCHC;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMIMHIIFDEB_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x15B08C20)
#define AMIMHIIFDEB_BOIDLOIPMNF_OFFSET UNITYSDK_OFFSET(0x15B08E30)
#define AMIMHIIFDEB_FEOAKDDKDBA_OFFSET UNITYSDK_OFFSET(0x15B08E40)
#define AMIMHIIFDEB_HBDAIEALEKA_OFFSET UNITYSDK_OFFSET(0x15B08E50)
#define AMIMHIIFDEB_IKKMLKDEOKF_OFFSET UNITYSDK_OFFSET(0x15B08DD0)
#define AMIMHIIFDEB_JGMKNOCLHJE_OFFSET UNITYSDK_OFFSET(0x15B08B60)
#define AMIMHIIFDEB_JMDKINHCBHF_OFFSET UNITYSDK_OFFSET(0x15B08D80)
#define AMIMHIIFDEB_JOFAIDEMCJA_OFFSET UNITYSDK_OFFSET(0x15B09100)
#define AMIMHIIFDEB_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x15B08E60)
#define AMIMHIIFDEB_LLAMGOMFKIA_OFFSET UNITYSDK_OFFSET(0x15B08C00)
#define AMIMHIIFDEB_NFCLDLEGCFH_OFFSET UNITYSDK_OFFSET(0x15B08ED0)
#define AMIMHIIFDEB__CTOR_OFFSET UNITYSDK_OFFSET(0x15B08AD0)

inline static constexpr unsigned int AMIMHIIFDEB_TypeDefinitionIndex = 68539;

class AMIMHIIFDEB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::CAEACDDNNBB*>* EHGJGJFDHJJ; // 0x10
	::CAEACDDNNBB* OOKNJKNHGML; // 0x18
	::KECKNJLLCHC* _GJLGBAAFOGH_k__BackingField; // 0x20
	::MoleMole::HollowChessboard::HollowCell _EFEFOPCGPNI_k__BackingField; // 0x28
	::AMIMHIIFDEB_IMNBOOFLHFI DOCADGLOJMO; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMIMHIIFDEB__CTOR_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::HollowCell LLAMGOMFKIA()
	{
		return ((::MoleMole::HollowChessboard::HollowCell(*)(::PVOID))((::PBYTE)hIl2Cpp + AMIMHIIFDEB_LLAMGOMFKIA_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMIMHIIFDEB_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void JGMKNOCLHJE(::AMIMHIIFDEB_IMNBOOFLHFI HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::AMIMHIIFDEB_IMNBOOFLHFI))((::PBYTE)hIl2Cpp + AMIMHIIFDEB_JGMKNOCLHJE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JMDKINHCBHF(::CAEACDDNNBB* NPNHHANBACG)
	{
		return ((::System::Void(*)(::PVOID, ::CAEACDDNNBB*))((::PBYTE)hIl2Cpp + AMIMHIIFDEB_JMDKINHCBHF_OFFSET))(this, NPNHHANBACG);
	}

	::AMIMHIIFDEB_IMNBOOFLHFI BOIDLOIPMNF()
	{
		return ((::AMIMHIIFDEB_IMNBOOFLHFI(*)(::PVOID))((::PBYTE)hIl2Cpp + AMIMHIIFDEB_BOIDLOIPMNF_OFFSET))(this);
	}

	::System::Void FEOAKDDKDBA(::MoleMole::HollowChessboard::HollowCell HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + AMIMHIIFDEB_FEOAKDDKDBA_OFFSET))(this, HNKPIJBBEMN);
	}

	::KECKNJLLCHC* HBDAIEALEKA()
	{
		return ((::KECKNJLLCHC*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMIMHIIFDEB_HBDAIEALEKA_OFFSET))(this);
	}

	::System::Void IKKMLKDEOKF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMIMHIIFDEB_IKKMLKDEOKF_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::KECKNJLLCHC* GBGIHFNHNKE, ::MoleMole::HollowChessboard::HollowCell LAGLMGJEMLA)
	{
		return ((::System::Void(*)(::PVOID, ::KECKNJLLCHC*, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + AMIMHIIFDEB_KBMCCJFGBFI_OFFSET))(this, GBGIHFNHNKE, LAGLMGJEMLA);
	}

	::System::Void NFCLDLEGCFH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMIMHIIFDEB_NFCLDLEGCFH_OFFSET))(this);
	}

	::System::Void JOFAIDEMCJA(::KECKNJLLCHC* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::KECKNJLLCHC*))((::PBYTE)hIl2Cpp + AMIMHIIFDEB_JOFAIDEMCJA_OFFSET))(this, HNKPIJBBEMN);
	}
};
