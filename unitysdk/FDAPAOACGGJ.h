#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IDBDLPLKKED.h"
#include "unitysdk/MoleMole/Config/ConfigHollowChessboard_BigTVSwitchReason.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class DAIKKHJILIC;
class FLIAIFKGEGI;
class FNCAJPKKGHO;
namespace MoleMole::Config { class ConfigHollowChessboard_ChessEffectBase; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FDAPAOACGGJ_CFJAHKBCNJM_OFFSET UNITYSDK_OFFSET(0x15720B00)
#define FDAPAOACGGJ_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x157207D0)
#define FDAPAOACGGJ_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x15720790)
#define FDAPAOACGGJ_LGFMJLBJKNE_OFFSET UNITYSDK_OFFSET(0x15720B40)
#define FDAPAOACGGJ_LHJEJFBHPEJ_OFFSET UNITYSDK_OFFSET(0x15720AB0)
#define FDAPAOACGGJ_LNHADLCIDMA_OFFSET UNITYSDK_OFFSET(0x15720A40)
#define FDAPAOACGGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15720700)

inline static constexpr unsigned int FDAPAOACGGJ_TypeDefinitionIndex = 92967;

class FDAPAOACGGJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::DAIKKHJILIC*>* HPMHBDJDINP; // 0x10
	::FLIAIFKGEGI* OGAAOBDNDMA; // 0x18

	::System::Void _ctor(::FLIAIFKGEGI* FNDJFGOGKAO)
	{
		return ((::System::Void(*)(::PVOID, ::FLIAIFKGEGI*))((::PBYTE)hIl2Cpp + FDAPAOACGGJ__CTOR_OFFSET))(this, FNDJFGOGKAO);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDAPAOACGGJ_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO(::System::Single JIFKLPMPILA, ::System::Single LHPBAGCFALE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FDAPAOACGGJ_HGIHKAMDCAO_OFFSET))(this, JIFKLPMPILA, LHPBAGCFALE);
	}

	::System::Void LNHADLCIDMA(::System::Single JIFKLPMPILA, ::System::Single LHPBAGCFALE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FDAPAOACGGJ_LNHADLCIDMA_OFFSET))(this, JIFKLPMPILA, LHPBAGCFALE);
	}

	::System::Void LHJEJFBHPEJ(::FNCAJPKKGHO* FJFECPEGBPE)
	{
		return ((::System::Void(*)(::PVOID, ::FNCAJPKKGHO*))((::PBYTE)hIl2Cpp + FDAPAOACGGJ_LHJEJFBHPEJ_OFFSET))(this, FJFECPEGBPE);
	}

	::System::Void CFJAHKBCNJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDAPAOACGGJ_CFJAHKBCNJM_OFFSET))(this);
	}

	::DAIKKHJILIC* LGFMJLBJKNE(::IDBDLPLKKED CEPENBBIBEC, ::MoleMole::HollowChessboard::HollowCell KMOENOPCCOK, ::MoleMole::HollowChessboard::HollowCell OKMCNAHAFML, ::System::Action* ODICOAMIMDA, ::MoleMole::Config::ConfigHollowChessboard_BigTVSwitchReason PHMDHAPANBN, ::MoleMole::Config::ConfigHollowChessboard_ChessEffectBase* PLDIJPLBMEK, ::System::Action* IOIPLKBGIDK, ::System::Boolean KBMEHONJHDO)
	{
		return ((::DAIKKHJILIC*(*)(::PVOID, ::IDBDLPLKKED, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell, ::System::Action*, ::MoleMole::Config::ConfigHollowChessboard_BigTVSwitchReason, ::MoleMole::Config::ConfigHollowChessboard_ChessEffectBase*, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + FDAPAOACGGJ_LGFMJLBJKNE_OFFSET))(this, CEPENBBIBEC, KMOENOPCCOK, OKMCNAHAFML, ODICOAMIMDA, PHMDHAPANBN, PLDIJPLBMEK, IOIPLKBGIDK, KBMEHONJHDO);
	}
};
