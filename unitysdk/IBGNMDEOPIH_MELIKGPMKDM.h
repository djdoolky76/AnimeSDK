#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNCAJPKKGHO;
class IBGNMDEOPIH;

#define IBGNMDEOPIH_MELIKGPMKDM_HOEGIJJDDMG_OFFSET UNITYSDK_OFFSET(0x116676E0)
#define IBGNMDEOPIH_MELIKGPMKDM__CTOR_OFFSET UNITYSDK_OFFSET(0x116676D0)

inline static constexpr unsigned int IBGNMDEOPIH_MELIKGPMKDM_TypeDefinitionIndex = 41533;

class IBGNMDEOPIH_MELIKGPMKDM : public ::System::Object
{
public:
	::FNCAJPKKGHO* MOIMEAFDJHG; // 0x10
	::IBGNMDEOPIH* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBGNMDEOPIH_MELIKGPMKDM__CTOR_OFFSET))(this);
	}

	::System::Void HOEGIJJDDMG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBGNMDEOPIH_MELIKGPMKDM_HOEGIJJDDMG_OFFSET))(this);
	}
};
