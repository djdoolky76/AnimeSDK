#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IEGMAMGGGBH.h"

namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IEqualityComparer_1; }
template <typename T> class JFJKDGFIFAM_1;

#define PNLIDIECJFB_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x13138000)
#define PNLIDIECJFB_CDJHPIONIAL_1_OFFSET UNITYSDK_OFFSET(0x13137D60)
#define PNLIDIECJFB_CDJHPIONIAL_OFFSET UNITYSDK_OFFSET(0x13137E10)
#define PNLIDIECJFB_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x13137700)
#define PNLIDIECJFB_IGALJNDKBEL_1_OFFSET UNITYSDK_OFFSET(0x13137EB0)
#define PNLIDIECJFB_IGALJNDKBEL_OFFSET UNITYSDK_OFFSET(0x13137F60)
#define PNLIDIECJFB_ILENMDENOMI_1_OFFSET UNITYSDK_OFFSET(0x131380D0)
#define PNLIDIECJFB_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x13138070)
#define PNLIDIECJFB_NOFKCDOPGNK_1_OFFSET UNITYSDK_OFFSET(0x13137CC0)
#define PNLIDIECJFB_NOFKCDOPGNK_OFFSET UNITYSDK_OFFSET(0x13137C10)
#define PNLIDIECJFB__CTOR_OFFSET UNITYSDK_OFFSET(0x13138050)

inline static constexpr unsigned int PNLIDIECJFB_TypeDefinitionIndex = 56853;

class PNLIDIECJFB
{
public:
	::JFJKDGFIFAM_1<::MoleMole::Battle::Entity*>* GAONJDHLLNB; // 0x10
	::System::Collections::Generic::IEqualityComparer_1<::MoleMole::Battle::Entity*>* JPMMACCKCCP; // 0x18
	::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* IJFGOFNPBCE; // 0x20
	::IEGMAMGGGBH GLLFFBJLCLH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNLIDIECJFB__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* FHCPOAENJDB(::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* DNDEDPBHDOD)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + PNLIDIECJFB_FHCPOAENJDB_OFFSET))(this, DNDEDPBHDOD);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNLIDIECJFB_BEFORERECYCLE_OFFSET))(this);
	}

	static ::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* NOFKCDOPGNK(::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* HFAIOONFDOI, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* OCFFNINIBGP, ::System::Collections::Generic::IEqualityComparer_1<::MoleMole::Battle::Entity*>* KDKLLPFLBNG)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*(*)(::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*, ::System::Collections::Generic::IEqualityComparer_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + PNLIDIECJFB_NOFKCDOPGNK_OFFSET))(HFAIOONFDOI, OCFFNINIBGP, KDKLLPFLBNG);
	}

	static ::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* IGALJNDKBEL(::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* HFAIOONFDOI, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* OCFFNINIBGP)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*(*)(::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + PNLIDIECJFB_IGALJNDKBEL_OFFSET))(HFAIOONFDOI, OCFFNINIBGP);
	}

	static ::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* CDJHPIONIAL(::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* HFAIOONFDOI, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* OCFFNINIBGP)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*(*)(::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + PNLIDIECJFB_CDJHPIONIAL_OFFSET))(HFAIOONFDOI, OCFFNINIBGP);
	}

	static ::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* CDJHPIONIAL_1(::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* HFAIOONFDOI, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* OCFFNINIBGP, ::System::Collections::Generic::IEqualityComparer_1<::MoleMole::Battle::Entity*>* KDKLLPFLBNG)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*(*)(::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*, ::System::Collections::Generic::IEqualityComparer_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + PNLIDIECJFB_CDJHPIONIAL_1_OFFSET))(HFAIOONFDOI, OCFFNINIBGP, KDKLLPFLBNG);
	}

	static ::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* NOFKCDOPGNK_1(::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* HFAIOONFDOI, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* OCFFNINIBGP)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*(*)(::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + PNLIDIECJFB_NOFKCDOPGNK_1_OFFSET))(HFAIOONFDOI, OCFFNINIBGP);
	}

	::System::Void ILENMDENOMI(::IEGMAMGGGBH EDLHIBBHHIK, ::JFJKDGFIFAM_1<::MoleMole::Battle::Entity*>* AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::IEGMAMGGGBH, ::JFJKDGFIFAM_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + PNLIDIECJFB_ILENMDENOMI_OFFSET))(this, EDLHIBBHHIK, AKKLNKEOECJ);
	}

	::System::Void ILENMDENOMI_1(::IEGMAMGGGBH EDLHIBBHHIK, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* AKKLNKEOECJ, ::System::Collections::Generic::IEqualityComparer_1<::MoleMole::Battle::Entity*>* KDKLLPFLBNG)
	{
		return ((::System::Void(*)(::PVOID, ::IEGMAMGGGBH, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*, ::System::Collections::Generic::IEqualityComparer_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + PNLIDIECJFB_ILENMDENOMI_1_OFFSET))(this, EDLHIBBHHIK, AKKLNKEOECJ, KDKLLPFLBNG);
	}

	static ::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* IGALJNDKBEL_1(::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* HFAIOONFDOI, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* OCFFNINIBGP, ::System::Collections::Generic::IEqualityComparer_1<::MoleMole::Battle::Entity*>* KDKLLPFLBNG)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*(*)(::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*, ::System::Collections::Generic::IEqualityComparer_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + PNLIDIECJFB_IGALJNDKBEL_1_OFFSET))(HFAIOONFDOI, OCFFNINIBGP, KDKLLPFLBNG);
	}
};
