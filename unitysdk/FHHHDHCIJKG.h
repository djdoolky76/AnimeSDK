#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FOIIKGGDLLI.h"

class EPMAEMHNBDJ;
namespace System { template <typename T1, typename T2> class Func_2; }

#define FHHHDHCIJKG_EONHMJDEANA_OFFSET UNITYSDK_OFFSET(0x16CB3FD0)
#define FHHHDHCIJKG_FJPBFAJJNNK_OFFSET UNITYSDK_OFFSET(0x16CB3DA0)
#define FHHHDHCIJKG_KINDAFPABJH_OFFSET UNITYSDK_OFFSET(0x16CB3FC0)
#define FHHHDHCIJKG_KMBMBHPGPBI_OFFSET UNITYSDK_OFFSET(0x16CB3FB0)
#define FHHHDHCIJKG_LONJLJCADIJ_OFFSET UNITYSDK_OFFSET(0x16CB3DC0)
#define FHHHDHCIJKG_ODBJICPAJCP_OFFSET UNITYSDK_OFFSET(0x16CB3FA0)
#define FHHHDHCIJKG__CTOR_OFFSET UNITYSDK_OFFSET(0x16CB3F90)

inline static constexpr unsigned int FHHHDHCIJKG_TypeDefinitionIndex = 95069;

class FHHHDHCIJKG : public ::System::Object
{
public:
	::System::Func_2<::MoleMole::HollowChessboard::HollowCell, ::EPMAEMHNBDJ*>* _BKACIABCDCE_k__BackingField; // 0x10
	::MoleMole::HollowChessboard::HollowCell _CDIKCJJODLP_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHHDHCIJKG__CTOR_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::HollowCell FJPBFAJJNNK()
	{
		return ((::MoleMole::HollowChessboard::HollowCell(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHHDHCIJKG_FJPBFAJJNNK_OFFSET))(this);
	}

	::FOIIKGGDLLI LONJLJCADIJ()
	{
		return ((::FOIIKGGDLLI(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHHDHCIJKG_LONJLJCADIJ_OFFSET))(this);
	}

	::System::Void ODBJICPAJCP(::System::Func_2<::MoleMole::HollowChessboard::HollowCell, ::EPMAEMHNBDJ*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_2<::MoleMole::HollowChessboard::HollowCell, ::EPMAEMHNBDJ*>*))((::PBYTE)hIl2Cpp + FHHHDHCIJKG_ODBJICPAJCP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KMBMBHPGPBI(::MoleMole::HollowChessboard::HollowCell HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + FHHHDHCIJKG_KMBMBHPGPBI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Func_2<::MoleMole::HollowChessboard::HollowCell, ::EPMAEMHNBDJ*>* KINDAFPABJH()
	{
		return ((::System::Func_2<::MoleMole::HollowChessboard::HollowCell, ::EPMAEMHNBDJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHHDHCIJKG_KINDAFPABJH_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::HollowCell EONHMJDEANA()
	{
		return ((::MoleMole::HollowChessboard::HollowCell(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHHDHCIJKG_EONHMJDEANA_OFFSET))(this);
	}
};
