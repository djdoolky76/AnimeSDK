#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HINDPGCGDEA.h"

class MDBEEJMAGHM;
namespace MoleMole { class UIHollowChessboard3DModelController; }
namespace MoleMole { class UIHollowMainPageController; }

#define MLJDFLMLIOE_LBJBDAEDEAO_OFFSET UNITYSDK_OFFSET(0x14296E70)
#define MLJDFLMLIOE__CTOR_OFFSET UNITYSDK_OFFSET(0x14296E60)

inline static constexpr unsigned int MLJDFLMLIOE_TypeDefinitionIndex = 71301;

class MLJDFLMLIOE : public ::HINDPGCGDEA
{
public:
	::MoleMole::UIHollowMainPageController* LCACEDPGLPL; // 0x10
	::MoleMole::UIHollowChessboard3DModelController* BICJHFFKPEF; // 0x18
	::MDBEEJMAGHM* KKIFMDIKDLC; // 0x20

	::System::Void _ctor(::MoleMole::UIHollowChessboard3DModelController* PCEIABGMBMD, ::MDBEEJMAGHM* MAOPAIKEENE, ::MoleMole::UIHollowMainPageController* MAGMJCJENDO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIHollowChessboard3DModelController*, ::MDBEEJMAGHM*, ::MoleMole::UIHollowMainPageController*))((::PBYTE)hIl2Cpp + MLJDFLMLIOE__CTOR_OFFSET))(this, PCEIABGMBMD, MAOPAIKEENE, MAGMJCJENDO);
	}

	::System::Single LBJBDAEDEAO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MLJDFLMLIOE_LBJBDAEDEAO_OFFSET))(this);
	}
};
