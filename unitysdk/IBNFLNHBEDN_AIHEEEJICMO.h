#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IBNFLNHBEDN;

#define IBNFLNHBEDN_AIHEEEJICMO_GDMHMJOICCO_OFFSET UNITYSDK_OFFSET(0x16586110)
#define IBNFLNHBEDN_AIHEEEJICMO__CTOR_OFFSET UNITYSDK_OFFSET(0x16586100)

inline static constexpr unsigned int IBNFLNHBEDN_AIHEEEJICMO_TypeDefinitionIndex = 76155;

class IBNFLNHBEDN_AIHEEEJICMO : public ::System::Object
{
public:
	::IBNFLNHBEDN* FNBOEMNMCMG; // 0x10
	::System::Boolean NEJKNKPBPID; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_AIHEEEJICMO__CTOR_OFFSET))(this);
	}

	::System::Void GDMHMJOICCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_AIHEEEJICMO_GDMHMJOICCO_OFFSET))(this);
	}
};
