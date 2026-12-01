#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGeneralBtn03WidgetController; }
namespace UnityEngine::Events { class UnityAction; }

#define JIKECHFNKFL_BPOBAIJADKE_AFDAJFJMDBG_OFFSET UNITYSDK_OFFSET(0x163C5D00)
#define JIKECHFNKFL_BPOBAIJADKE_OBIOIKFABIE_OFFSET UNITYSDK_OFFSET(0x163C5CD0)
#define JIKECHFNKFL_BPOBAIJADKE__CTOR_OFFSET UNITYSDK_OFFSET(0x163C5CC0)

inline static constexpr unsigned int JIKECHFNKFL_BPOBAIJADKE_TypeDefinitionIndex = 57406;

class JIKECHFNKFL_BPOBAIJADKE : public ::System::Object
{
public:
	::MoleMole::UIGeneralBtn03WidgetController* MNOMFMELCCG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_BPOBAIJADKE__CTOR_OFFSET))(this);
	}

	::System::Void OBIOIKFABIE(::MoleMole::UIGeneralBtn03WidgetController* FMEJGAHPNPM, ::UnityEngine::Events::UnityAction* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralBtn03WidgetController*, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + JIKECHFNKFL_BPOBAIJADKE_OBIOIKFABIE_OFFSET))(this, FMEJGAHPNPM, HNKPIJBBEMN);
	}

	::System::Void AFDAJFJMDBG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_BPOBAIJADKE_AFDAJFJMDBG_OFFSET))(this);
	}
};
