#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GCCMGGFJMJI;
namespace System { class Action; }

#define GCCMGGFJMJI_BJBBBDOFFHJ_DPHDFODFGDP_OFFSET UNITYSDK_OFFSET(0x1682D380)
#define GCCMGGFJMJI_BJBBBDOFFHJ_GPGGNCOBIIL_OFFSET UNITYSDK_OFFSET(0x1682D310)
#define GCCMGGFJMJI_BJBBBDOFFHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1682D300)

inline static constexpr unsigned int GCCMGGFJMJI_BJBBBDOFFHJ_TypeDefinitionIndex = 72790;

class GCCMGGFJMJI_BJBBBDOFFHJ : public ::System::Object
{
public:
	::GCCMGGFJMJI* FNBOEMNMCMG; // 0x10
	::System::Action* DKNPACKFMGM; // 0x18
	::System::Boolean LEPHEOCNMNF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCMGGFJMJI_BJBBBDOFFHJ__CTOR_OFFSET))(this);
	}

	::System::Void GPGGNCOBIIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCMGGFJMJI_BJBBBDOFFHJ_GPGGNCOBIIL_OFFSET))(this);
	}

	::System::Void DPHDFODFGDP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCMGGFJMJI_BJBBBDOFFHJ_DPHDFODFGDP_OFFSET))(this);
	}
};
