#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JMOBEEGOAEP;
class KLAALPHACFG;
class MDCBEEEMEFL;

#define COEJJIFBPGH_MLGPBLOMDGB_OMLHCFDNNEL_OFFSET UNITYSDK_OFFSET(0x191DB790)
#define COEJJIFBPGH_MLGPBLOMDGB__CTOR_OFFSET UNITYSDK_OFFSET(0x191DB780)

inline static constexpr unsigned int COEJJIFBPGH_MLGPBLOMDGB_TypeDefinitionIndex = 90479;

class COEJJIFBPGH_MLGPBLOMDGB : public ::System::Object
{
public:
	::JMOBEEGOAEP* DMCLNEDLLGI; // 0x10
	::MDCBEEEMEFL* PJBOJKIENJC; // 0x18
	::KLAALPHACFG* ALFFGEODAHM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COEJJIFBPGH_MLGPBLOMDGB__CTOR_OFFSET))(this);
	}

	::System::Void OMLHCFDNNEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COEJJIFBPGH_MLGPBLOMDGB_OMLHCFDNNEL_OFFSET))(this);
	}
};
