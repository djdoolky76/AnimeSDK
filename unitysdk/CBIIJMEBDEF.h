#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/System/ValueTuple_2.h"

class FLIAIFKGEGI;
class PCNDJNDMFNF;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CBIIJMEBDEF_CGCOLLEKPNO_OFFSET UNITYSDK_OFFSET(0x177CA550)
#define CBIIJMEBDEF_EBCCPDIFNJD_OFFSET UNITYSDK_OFFSET(0x177CA840)
#define CBIIJMEBDEF_IBIKIOCLIFM_OFFSET UNITYSDK_OFFSET(0x177CA540)
#define CBIIJMEBDEF_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x177CA4C0)
#define CBIIJMEBDEF__CTOR_OFFSET UNITYSDK_OFFSET(0x177CA4B0)

inline static constexpr unsigned int CBIIJMEBDEF_TypeDefinitionIndex = 72143;

class CBIIJMEBDEF : public ::System::Object
{
public:
	::FLIAIFKGEGI* OGAAOBDNDMA; // 0x10
	::PCNDJNDMFNF* IGMLCKADNBF; // 0x18
	::System::Boolean GLHLEOPKJBM; // 0x20
	::System::Boolean IIKJDOKINCH; // 0x21

	::System::Void _ctor(::FLIAIFKGEGI* FNDJFGOGKAO)
	{
		return ((::System::Void(*)(::PVOID, ::FLIAIFKGEGI*))((::PBYTE)hIl2Cpp + CBIIJMEBDEF__CTOR_OFFSET))(this, FNDJFGOGKAO);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CBIIJMEBDEF_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean IBIKIOCLIFM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CBIIJMEBDEF_IBIKIOCLIFM_OFFSET))(this);
	}

	::System::Void CGCOLLEKPNO(::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::Single>* AFMHDABODHK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::Single>*))((::PBYTE)hIl2Cpp + CBIIJMEBDEF_CGCOLLEKPNO_OFFSET))(this, AFMHDABODHK);
	}

	::System::Void EBCCPDIFNJD(::MoleMole::Vector2Int BLBCOPPEGPJ, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* ELEMPKCABCN, ::System::ValueTuple_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell> KEAMNIJGKBG, ::System::Single DGHJCOLLDFD, ::System::Boolean DIJHMLDDGHC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Vector2Int, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*, ::System::ValueTuple_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell>, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + CBIIJMEBDEF_EBCCPDIFNJD_OFFSET))(this, BLBCOPPEGPJ, ELEMPKCABCN, KEAMNIJGKBG, DGHJCOLLDFD, DIJHMLDDGHC);
	}
};
