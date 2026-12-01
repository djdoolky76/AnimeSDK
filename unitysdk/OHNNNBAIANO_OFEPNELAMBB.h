#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigHollowChangeBG_ChangeBGType.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/OHNNNBAIANO_DMAODCMNMJO.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace MoleMole::HollowChessboard { class CellDiffusionConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OHNNNBAIANO_OFEPNELAMBB_FGMJENIFKEB_OFFSET UNITYSDK_OFFSET(0x14D27080)
#define OHNNNBAIANO_OFEPNELAMBB_FJLKGDLLEBB_OFFSET UNITYSDK_OFFSET(0x14D27010)
#define OHNNNBAIANO_OFEPNELAMBB_MMJHFAKBMCM_OFFSET UNITYSDK_OFFSET(0x14D27020)
#define OHNNNBAIANO_OFEPNELAMBB__CTOR_OFFSET UNITYSDK_OFFSET(0x14D27070)

inline static constexpr unsigned int OHNNNBAIANO_OFEPNELAMBB_TypeDefinitionIndex = 42624;

class OHNNNBAIANO_OFEPNELAMBB : public ::System::Object
{
public:
	::System::String* _IDEDBICIJJH_k__BackingField; // 0x10
	::MoleMole::HollowChessboard::CellDiffusionConfig* MFOKMNFFJDJ; // 0x18
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* FMGPBDMHJGK; // 0x20
	::System::Boolean AMCAHNFAILH; // 0x28
	::System::Byte _padding0[0x3];
	::MoleMole::Vector2Int HOFBGLFJPDC; // 0x2C
	::System::Single CAHLOCAICMF; // 0x34
	::System::Single JCHFAKACJBA; // 0x38
	::System::Single MBOGHKJBBBJ; // 0x3C
	::System::ValueTuple_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell> ENPIKBDPIKN; // 0x40
	::System::Byte _padding1[0x10];
	::MoleMole::Config::ConfigHollowChangeBG_ChangeBGType HJLCPBLALJI; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHNNNBAIANO_OFEPNELAMBB__CTOR_OFFSET))(this);
	}

	::System::String* FJLKGDLLEBB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHNNNBAIANO_OFEPNELAMBB_FJLKGDLLEBB_OFFSET))(this);
	}

	::OHNNNBAIANO_DMAODCMNMJO MMJHFAKBMCM()
	{
		return ((::OHNNNBAIANO_DMAODCMNMJO(*)(::PVOID))((::PBYTE)hIl2Cpp + OHNNNBAIANO_OFEPNELAMBB_MMJHFAKBMCM_OFFSET))(this);
	}

	::System::Void FGMJENIFKEB(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OHNNNBAIANO_OFEPNELAMBB_FGMJENIFKEB_OFFSET))(this, HNKPIJBBEMN);
	}
};
