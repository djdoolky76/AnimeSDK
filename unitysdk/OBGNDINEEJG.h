#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MLJDFLMLIOE.h"

class MDBEEJMAGHM;
namespace MoleMole { class UIHollowChessboard3DModelController; }
namespace MoleMole { class UIHollowMainPageController; }
namespace MoleMole::HollowChessboard { class HollowEntity; }

#define OBGNDINEEJG_BODDPLHPMOG_OFFSET UNITYSDK_OFFSET(0xFC26380)
#define OBGNDINEEJG_LGEAEENMHHF_OFFSET UNITYSDK_OFFSET(0xFC26370)
#define OBGNDINEEJG__CTOR_OFFSET UNITYSDK_OFFSET(0xFC26350)

inline static constexpr unsigned int OBGNDINEEJG_TypeDefinitionIndex = 85304;

class OBGNDINEEJG : public ::MLJDFLMLIOE
{
public:
	::MoleMole::HollowChessboard::HollowEntity* _BHFCJJOIGPI_k__BackingField; // 0x28

	::System::Void _ctor(::MoleMole::HollowChessboard::HollowEntity* GKLLGGAELNG, ::MoleMole::UIHollowChessboard3DModelController* PCEIABGMBMD, ::MDBEEJMAGHM* MAOPAIKEENE, ::MoleMole::UIHollowMainPageController* MAGMJCJENDO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*, ::MoleMole::UIHollowChessboard3DModelController*, ::MDBEEJMAGHM*, ::MoleMole::UIHollowMainPageController*))((::PBYTE)hIl2Cpp + OBGNDINEEJG__CTOR_OFFSET))(this, GKLLGGAELNG, PCEIABGMBMD, MAOPAIKEENE, MAGMJCJENDO);
	}

	::MoleMole::HollowChessboard::HollowEntity* LGEAEENMHHF()
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGNDINEEJG_LGEAEENMHHF_OFFSET))(this);
	}

	::System::Void BODDPLHPMOG(::MoleMole::HollowChessboard::HollowEntity* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + OBGNDINEEJG_BODDPLHPMOG_OFFSET))(this, HNKPIJBBEMN);
	}
};
