#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBaseController; }

#define PAGNODAMMPK_MGJEFIMODJF_GJIPIODGGCP_OFFSET UNITYSDK_OFFSET(0x17A51B00)
#define PAGNODAMMPK_MGJEFIMODJF__CTOR_OFFSET UNITYSDK_OFFSET(0x17A51AF0)

inline static constexpr unsigned int PAGNODAMMPK_MGJEFIMODJF_TypeDefinitionIndex = 84065;

class PAGNODAMMPK_MGJEFIMODJF : public ::System::Object
{
public:
	::MoleMole::UIBaseController* GNDIMEHDICC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGNODAMMPK_MGJEFIMODJF__CTOR_OFFSET))(this);
	}

	::System::Void GJIPIODGGCP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGNODAMMPK_MGJEFIMODJF_GJIPIODGGCP_OFFSET))(this);
	}
};
