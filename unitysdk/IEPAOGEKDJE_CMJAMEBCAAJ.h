#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IEPAOGEKDJE_EHNGDJEICPO;
namespace MoleMole::Battle { class Entity; }

#define IEPAOGEKDJE_CMJAMEBCAAJ_PNLEPJEDEKI_OFFSET UNITYSDK_OFFSET(0x13C61050)
#define IEPAOGEKDJE_CMJAMEBCAAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13C61040)

inline static constexpr unsigned int IEPAOGEKDJE_CMJAMEBCAAJ_TypeDefinitionIndex = 41136;

class IEPAOGEKDJE_CMJAMEBCAAJ : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10
	::IEPAOGEKDJE_EHNGDJEICPO* JOKIHLJDNPP; // 0x18
	::System::Boolean FCFPCHKKJCP; // 0x20
	::System::Byte _padding0[0x3];
	::System::Int32 CPIFJJMGHDM; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPAOGEKDJE_CMJAMEBCAAJ__CTOR_OFFSET))(this);
	}

	::System::Void PNLEPJEDEKI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPAOGEKDJE_CMJAMEBCAAJ_PNLEPJEDEKI_OFFSET))(this);
	}
};
