#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BDKEDOKJBNI;
class NKPLAEFBOIJ;

#define NKPLAEFBOIJ_ACAHJOIDAIM_JNCPNKNFBOK_OFFSET UNITYSDK_OFFSET(0x117D4000)
#define NKPLAEFBOIJ_ACAHJOIDAIM__CTOR_OFFSET UNITYSDK_OFFSET(0x117D3FF0)

inline static constexpr unsigned int NKPLAEFBOIJ_ACAHJOIDAIM_TypeDefinitionIndex = 62986;

class NKPLAEFBOIJ_ACAHJOIDAIM : public ::System::Object
{
public:
	::BDKEDOKJBNI* LILMHJPCDDC; // 0x10
	::NKPLAEFBOIJ* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKPLAEFBOIJ_ACAHJOIDAIM__CTOR_OFFSET))(this);
	}

	::System::Void JNCPNKNFBOK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKPLAEFBOIJ_ACAHJOIDAIM_JNCPNKNFBOK_OFFSET))(this);
	}
};
