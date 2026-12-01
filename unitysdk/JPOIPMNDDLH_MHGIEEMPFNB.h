#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JPOIPMNDDLH;

#define JPOIPMNDDLH_MHGIEEMPFNB_ELMJMOLCEDJ_OFFSET UNITYSDK_OFFSET(0x14AAAC60)
#define JPOIPMNDDLH_MHGIEEMPFNB__CTOR_OFFSET UNITYSDK_OFFSET(0x14AAAC50)

inline static constexpr unsigned int JPOIPMNDDLH_MHGIEEMPFNB_TypeDefinitionIndex = 46874;

class JPOIPMNDDLH_MHGIEEMPFNB : public ::System::Object
{
public:
	::JPOIPMNDDLH* FNBOEMNMCMG; // 0x10
	::System::Single GKOKKKOPGIG; // 0x18
	::System::Int32 IMFOHEAJJOM; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPOIPMNDDLH_MHGIEEMPFNB__CTOR_OFFSET))(this);
	}

	::System::Void ELMJMOLCEDJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPOIPMNDDLH_MHGIEEMPFNB_ELMJMOLCEDJ_OFFSET))(this);
	}
};
