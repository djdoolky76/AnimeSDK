#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UISwitchTeamBattleLevelRowWidgetController_Data; }

#define NCAOENHBOCP_EHBPBGOKMMK_DNEDAIEIOEF_OFFSET UNITYSDK_OFFSET(0x14E93540)
#define NCAOENHBOCP_EHBPBGOKMMK__CTOR_OFFSET UNITYSDK_OFFSET(0x14E93530)

inline static constexpr unsigned int NCAOENHBOCP_EHBPBGOKMMK_TypeDefinitionIndex = 96508;

class NCAOENHBOCP_EHBPBGOKMMK : public ::System::Object
{
public:
	::System::Int32 MGAGAFKCDDP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCAOENHBOCP_EHBPBGOKMMK__CTOR_OFFSET))(this);
	}

	::MoleMole::UISwitchTeamBattleLevelRowWidgetController_Data* DNEDAIEIOEF(::System::Int32 HLIECABIHNK)
	{
		return ((::MoleMole::UISwitchTeamBattleLevelRowWidgetController_Data*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NCAOENHBOCP_EHBPBGOKMMK_DNEDAIEIOEF_OFFSET))(this, HLIECABIHNK);
	}
};
