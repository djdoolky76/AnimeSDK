#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DFBDLAHCPOK;
namespace MoleMole { class UIGeneralNewsBubbleWidgetController; }

#define DFBDLAHCPOK_GDELCNFCDFP_DOLACCJDLLA_OFFSET UNITYSDK_OFFSET(0x19A0D2F0)
#define DFBDLAHCPOK_GDELCNFCDFP__CTOR_OFFSET UNITYSDK_OFFSET(0x19A0D2E0)

inline static constexpr unsigned int DFBDLAHCPOK_GDELCNFCDFP_TypeDefinitionIndex = 68751;

class DFBDLAHCPOK_GDELCNFCDFP : public ::System::Object
{
public:
	::DFBDLAHCPOK* FNBOEMNMCMG; // 0x10
	::MoleMole::UIGeneralNewsBubbleWidgetController* JMMKMPLKELF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFBDLAHCPOK_GDELCNFCDFP__CTOR_OFFSET))(this);
	}

	::System::Void DOLACCJDLLA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFBDLAHCPOK_GDELCNFCDFP_DOLACCJDLLA_OFFSET))(this);
	}
};
