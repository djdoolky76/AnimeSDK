#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/CellDiffusionConfigParas.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class FLIAIFKGEGI;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PCNDJNDMFNF_BJCJHJJNECA_OFFSET UNITYSDK_OFFSET(0x1C5EA840)
#define PCNDJNDMFNF_CGNCPGNHBFD_OFFSET UNITYSDK_OFFSET(0x1C5EAC00)
#define PCNDJNDMFNF_EBNHCMEAHPI_OFFSET UNITYSDK_OFFSET(0x1C5E9FF0)
#define PCNDJNDMFNF_GBLHGFNHDCB_OFFSET UNITYSDK_OFFSET(0x1C5EA3F0)
#define PCNDJNDMFNF_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1C5EA850)
#define PCNDJNDMFNF_KFACLCGMDDO_OFFSET UNITYSDK_OFFSET(0x1C5EA660)
#define PCNDJNDMFNF_KOBHOPLBIFB_OFFSET UNITYSDK_OFFSET(0x1C5EA830)
#define PCNDJNDMFNF_PNAFEEGFIAN_OFFSET UNITYSDK_OFFSET(0x1C5EA770)
#define PCNDJNDMFNF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5E9DE0)

inline static constexpr unsigned int PCNDJNDMFNF_TypeDefinitionIndex = 72610;

class PCNDJNDMFNF : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::Single>* ABHMNBCABBB; // 0x10
	::System::Action_1<::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::Single>*>* DIHOPONNKIF; // 0x18
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* IFOPPGDAGPB; // 0x20
	::System::Action* MHGIDGOENNI; // 0x28
	::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::Single>* HBBOIFEBOIG; // 0x30
	::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::Nullable_1<::System::Single>>* KNLEIDOKOLG; // 0x38
	::MoleMole::HollowChessboard::CellDiffusionConfigParas OOCKEMJEFFL; // 0x40
	::System::ValueTuple_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell> EBIOJMFANFL; // 0x60
	::System::Byte _padding0[0x10];
	::System::Single LMFCONDOEOP; // 0x78
	::System::Single NDKFPFPFKFP; // 0x7C
	::System::Boolean GLHLEOPKJBM; // 0x80
	::System::Boolean IIKJDOKINCH; // 0x81
	::System::Boolean LBIBNCKJAOE; // 0x82
	::System::Byte _padding1[0x1];
	::System::Single MMEDPCIIMGH; // 0x84
	::System::Single GGBDPPGOKHK; // 0x88
	::MoleMole::Vector2Int AHLMFCAGFGK; // 0x8C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCNDJNDMFNF__CTOR_OFFSET))(this);
	}

	::System::Single EBNHCMEAHPI(::MoleMole::Vector2Int BLBCOPPEGPJ, ::System::ValueTuple_2<::MoleMole::Vector2Int, ::MoleMole::Vector2Int> FBJHJKMMLCN)
	{
		return ((::System::Single(*)(::PVOID, ::MoleMole::Vector2Int, ::System::ValueTuple_2<::MoleMole::Vector2Int, ::MoleMole::Vector2Int>))((::PBYTE)hIl2Cpp + PCNDJNDMFNF_EBNHCMEAHPI_OFFSET))(this, BLBCOPPEGPJ, FBJHJKMMLCN);
	}

	::System::Void GBLHGFNHDCB(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PCNDJNDMFNF_GBLHGFNHDCB_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Single PNAFEEGFIAN(::System::Single NJDHJNHINPA, ::System::Single ICKPDFOHHBH)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PCNDJNDMFNF_PNAFEEGFIAN_OFFSET))(this, NJDHJNHINPA, ICKPDFOHHBH);
	}

	::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::Single>* KOBHOPLBIFB()
	{
		return ((::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCNDJNDMFNF_KOBHOPLBIFB_OFFSET))(this);
	}

	::System::Boolean BJCJHJJNECA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PCNDJNDMFNF_BJCJHJJNECA_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* FMGPBDMHJGK, ::FLIAIFKGEGI* FNDJFGOGKAO, ::MoleMole::Vector2Int HOFBGLFJPDC, ::System::ValueTuple_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell> ENPIKBDPIKN, ::System::Single MBOGHKJBBBJ, ::MoleMole::HollowChessboard::CellDiffusionConfigParas PGMCHHEHAOI, ::System::Boolean DIJHMLDDGHC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*, ::FLIAIFKGEGI*, ::MoleMole::Vector2Int, ::System::ValueTuple_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell>, ::System::Single, ::MoleMole::HollowChessboard::CellDiffusionConfigParas, ::System::Boolean))((::PBYTE)hIl2Cpp + PCNDJNDMFNF_KBMCCJFGBFI_OFFSET))(this, FMGPBDMHJGK, FNDJFGOGKAO, HOFBGLFJPDC, ENPIKBDPIKN, MBOGHKJBBBJ, PGMCHHEHAOI, DIJHMLDDGHC);
	}

	::System::Void CGNCPGNHBFD(::System::Single NJDHJNHINPA, ::System::Single CIAFAGEEMLE, ::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::Single>* MMONPIKAMDG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::Single>*))((::PBYTE)hIl2Cpp + PCNDJNDMFNF_CGNCPGNHBFD_OFFSET))(this, NJDHJNHINPA, CIAFAGEEMLE, MMONPIKAMDG);
	}

	::System::Void KFACLCGMDDO(::System::Single JOLPIJIHMLL, ::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::Single>* IEIAOKLOCLK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::Single>*))((::PBYTE)hIl2Cpp + PCNDJNDMFNF_KFACLCGMDDO_OFFSET))(this, JOLPIJIHMLL, IEIAOKLOCLK);
	}
};
