#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/InLevelPauseLevelTab.h"
#include "unitysdk/System/Object.h"

#define PKBLPDMEIAC__CTOR_OFFSET UNITYSDK_OFFSET(0x153B1A90)

inline static constexpr unsigned int PKBLPDMEIAC_TypeDefinitionIndex = 43601;

class PKBLPDMEIAC : public ::System::Object
{
public:
	::MoleMole::InLevelPauseLevelTab AHLECJBDCEK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKBLPDMEIAC__CTOR_OFFSET))(this);
	}
};
