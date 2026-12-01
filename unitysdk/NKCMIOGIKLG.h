#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBGIFKLFDBG.h"
#include "unitysdk/IEPFGPANLMN.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/LILOGODKAAL.h"
#include "unitysdk/PBJCIJPPLKC.h"

#define NKCMIOGIKLG_HHLKBDKAIBP_OFFSET UNITYSDK_OFFSET(0xF083F00)
#define NKCMIOGIKLG_KENFJKGFEMO_OFFSET UNITYSDK_OFFSET(0xF084310)
#define NKCMIOGIKLG_NEELFIOFALJ_OFFSET UNITYSDK_OFFSET(0xF084430)
#define NKCMIOGIKLG_OBAMPDBLLAH_OFFSET UNITYSDK_OFFSET(0xF083FC0)

inline static constexpr unsigned int NKCMIOGIKLG_TypeDefinitionIndex = 76101;

class NKCMIOGIKLG : public ::System::Object
{
public:
	static ::LILOGODKAAL HHLKBDKAIBP(::DBGIFKLFDBG FOJIOOKFAGL)
	{
		return ((::LILOGODKAAL(*)(::DBGIFKLFDBG))((::PBYTE)hIl2Cpp + NKCMIOGIKLG_HHLKBDKAIBP_OFFSET))(FOJIOOKFAGL);
	}

	static ::LILOGODKAAL OBAMPDBLLAH(::MoleMole::InputLogicEventType HGFFNMFAPJI, ::PBJCIJPPLKC& BAOFJNDGGCL)
	{
		return ((::LILOGODKAAL(*)(::MoleMole::InputLogicEventType, ::PBJCIJPPLKC&))((::PBYTE)hIl2Cpp + NKCMIOGIKLG_OBAMPDBLLAH_OFFSET))(HGFFNMFAPJI, BAOFJNDGGCL);
	}

	static ::IEPFGPANLMN KENFJKGFEMO(::MoleMole::InputLogicEventType HGFFNMFAPJI, ::PBJCIJPPLKC& BAOFJNDGGCL)
	{
		return ((::IEPFGPANLMN(*)(::MoleMole::InputLogicEventType, ::PBJCIJPPLKC&))((::PBYTE)hIl2Cpp + NKCMIOGIKLG_KENFJKGFEMO_OFFSET))(HGFFNMFAPJI, BAOFJNDGGCL);
	}

	static ::System::Boolean NEELFIOFALJ(::MoleMole::InputLogicEventType HGFFNMFAPJI)
	{
		return ((::System::Boolean(*)(::MoleMole::InputLogicEventType))((::PBYTE)hIl2Cpp + NKCMIOGIKLG_NEELFIOFALJ_OFFSET))(HGFFNMFAPJI);
	}
};
