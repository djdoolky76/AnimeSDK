#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FLIAIFKGEGI_DFDILGLJCLC.h"
#include "unitysdk/System/Nullable_1.h"

class FLIAIFKGEGI;

#define FLIAIFKGEGI_MEPIHACCHAI_CDMCGDMKDDA_OFFSET UNITYSDK_OFFSET(0x17BB8980)
#define FLIAIFKGEGI_MEPIHACCHAI_DAJPCEFOOGI_OFFSET UNITYSDK_OFFSET(0x17BB8CB0)
#define FLIAIFKGEGI_MEPIHACCHAI_JBJJNGDBHIB_OFFSET UNITYSDK_OFFSET(0x17BB7EB0)
#define FLIAIFKGEGI_MEPIHACCHAI_NAGBNAGEAEA_OFFSET UNITYSDK_OFFSET(0x17BB8180)
#define FLIAIFKGEGI_MEPIHACCHAI__CTOR_OFFSET UNITYSDK_OFFSET(0x17BB7EA0)

inline static constexpr unsigned int FLIAIFKGEGI_MEPIHACCHAI_TypeDefinitionIndex = 89702;

class FLIAIFKGEGI_MEPIHACCHAI : public ::System::Object
{
public:
	::FLIAIFKGEGI* FNBOEMNMCMG; // 0x10
	::MoleMole::HollowChessboard::HollowCell GPMPDIGCOMM; // 0x18
	::MoleMole::HollowChessboard::HollowCell KNIJMGMHKNA; // 0x24
	::MoleMole::Vector2Int PEDIPNLEONC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_MEPIHACCHAI__CTOR_OFFSET))(this);
	}

	::System::Boolean JBJJNGDBHIB(::MoleMole::HollowChessboard::HollowCell KBOLAOHHOPB, ::MoleMole::HollowChessboard::HollowCell KDGLIEKCDJB)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_MEPIHACCHAI_JBJJNGDBHIB_OFFSET))(this, KBOLAOHHOPB, KDGLIEKCDJB);
	}

	::System::Double NAGBNAGEAEA(::System::Boolean GFOLHKIFEPM, ::MoleMole::HollowChessboard::HollowCell CMOHHFBCPGC, ::MoleMole::HollowChessboard::HollowCell HFLCKBDCGEO)
	{
		return ((::System::Double(*)(::PVOID, ::System::Boolean, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_MEPIHACCHAI_NAGBNAGEAEA_OFFSET))(this, GFOLHKIFEPM, CMOHHFBCPGC, HFLCKBDCGEO);
	}

	::System::Double DAJPCEFOOGI(::MoleMole::HollowChessboard::HollowCell ONFHHJELJBN)
	{
		return ((::System::Double(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_MEPIHACCHAI_DAJPCEFOOGI_OFFSET))(this, ONFHHJELJBN);
	}

	::System::Nullable_1<::System::Double> CDMCGDMKDDA(::FLIAIFKGEGI_DFDILGLJCLC& param_0)
	{
		return ((::System::Nullable_1<::System::Double>(*)(::PVOID, ::FLIAIFKGEGI_DFDILGLJCLC&))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_MEPIHACCHAI_CDMCGDMKDDA_OFFSET))(this, param_0);
	}
};
