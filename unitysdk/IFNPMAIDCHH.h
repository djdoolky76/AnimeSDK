#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EDHHIOIJHKF;
class OLEKFKBNFND;

#define IFNPMAIDCHH_PGONEMKCBDN_OFFSET UNITYSDK_OFFSET(0x1167B3D0)
#define IFNPMAIDCHH__CTOR_OFFSET UNITYSDK_OFFSET(0x1167B3C0)

inline static constexpr unsigned int IFNPMAIDCHH_TypeDefinitionIndex = 95949;

class IFNPMAIDCHH : public ::System::Object
{
public:
	::OLEKFKBNFND* GFGPHHHKOHM; // 0x10
	::EDHHIOIJHKF* MOCAIMAKHHP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNPMAIDCHH__CTOR_OFFSET))(this);
	}

	::System::Void PGONEMKCBDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNPMAIDCHH_PGONEMKCBDN_OFFSET))(this);
	}
};
