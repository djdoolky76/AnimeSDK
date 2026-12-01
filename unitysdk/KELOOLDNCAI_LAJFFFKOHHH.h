#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/MonsterFunctionType.h"
#include "unitysdk/System/Object.h"

#define KELOOLDNCAI_LAJFFFKOHHH__CTOR_OFFSET UNITYSDK_OFFSET(0x10B8CB50)

inline static constexpr unsigned int KELOOLDNCAI_LAJFFFKOHHH_TypeDefinitionIndex = 56241;

class KELOOLDNCAI_LAJFFFKOHHH : public ::System::Object
{
public:
	::System::Boolean DCDNIGIBIIG; // 0x10
	::System::Byte _padding0[0x3];
	::System::UInt32 IEAFEILLLHB; // 0x14
	::System::UInt32 JDDKMGHMCKC; // 0x18
	::MoleMole::Config::MonsterFunctionType GFDANEFPAHL; // 0x1C
	::MoleMole::Config::MonsterFunctionType GMFGFANPEAD; // 0x20
	::System::Single MNCCEHABPPN; // 0x24
	::System::Int32 JAOJEDCCMND; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KELOOLDNCAI_LAJFFFKOHHH__CTOR_OFFSET))(this);
	}
};
