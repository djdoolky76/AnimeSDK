#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGeneralToggleWidgetController; }
namespace MoleMole { class UIGeneralToggleWidgetController_OnClickCallback; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define JIKECHFNKFL_MKDIEKIJOLJ_BCHHIHDMFJP_OFFSET UNITYSDK_OFFSET(0x1A0A1320)
#define JIKECHFNKFL_MKDIEKIJOLJ_HHDEEGOAJEM_OFFSET UNITYSDK_OFFSET(0x1A0A1420)
#define JIKECHFNKFL_MKDIEKIJOLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0A1310)

inline static constexpr unsigned int JIKECHFNKFL_MKDIEKIJOLJ_TypeDefinitionIndex = 57417;

class JIKECHFNKFL_MKDIEKIJOLJ : public ::System::Object
{
public:
	::System::Action_1<::System::Action*>* AGCJKFKGEMP; // 0x10
	::MoleMole::UIGeneralToggleWidgetController_OnClickCallback* FBOBPCBMJCP; // 0x18
	::System::Func_1<::System::Boolean>* LIDFAEAHCCB; // 0x20
	::System::Func_1<::System::Boolean>* BEJIABBJPFN; // 0x28
	::MoleMole::UIGeneralToggleWidgetController* MNOMFMELCCG; // 0x30
	::System::Boolean HFAIOONFDOI; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_MKDIEKIJOLJ__CTOR_OFFSET))(this);
	}

	::System::Void BCHHIHDMFJP(::MoleMole::UIGeneralToggleWidgetController* FMEJGAHPNPM, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralToggleWidgetController*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIKECHFNKFL_MKDIEKIJOLJ_BCHHIHDMFJP_OFFSET))(this, FMEJGAHPNPM, HNKPIJBBEMN);
	}

	::System::Void HHDEEGOAJEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_MKDIEKIJOLJ_HHDEEGOAJEM_OFFSET))(this);
	}
};
