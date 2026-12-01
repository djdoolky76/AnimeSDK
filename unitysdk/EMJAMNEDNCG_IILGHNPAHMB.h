#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PKIBFJGHMOE.h"
#include "unitysdk/System/Object.h"

#define EMJAMNEDNCG_IILGHNPAHMB_PLCIEAFIHBJ_OFFSET UNITYSDK_OFFSET(0x19A48DC0)
#define EMJAMNEDNCG_IILGHNPAHMB__CTOR_OFFSET UNITYSDK_OFFSET(0x19A48DB0)

inline static constexpr unsigned int EMJAMNEDNCG_IILGHNPAHMB_TypeDefinitionIndex = 58312;

class EMJAMNEDNCG_IILGHNPAHMB : public ::System::Object
{
public:
	::PKIBFJGHMOE IHIHDBAJIOM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_IILGHNPAHMB__CTOR_OFFSET))(this);
	}

	::System::Void PLCIEAFIHBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_IILGHNPAHMB_PLCIEAFIHBJ_OFFSET))(this);
	}
};
