#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIRABLevelBossPageController_Context; }

#define NPOENOGPGAK_DFGJKFJPGFK_BGDCCONMDBC_OFFSET UNITYSDK_OFFSET(0x1501C620)
#define NPOENOGPGAK_DFGJKFJPGFK__CTOR_OFFSET UNITYSDK_OFFSET(0x1501C610)

inline static constexpr unsigned int NPOENOGPGAK_DFGJKFJPGFK_TypeDefinitionIndex = 48242;

class NPOENOGPGAK_DFGJKFJPGFK : public ::System::Object
{
public:
	::MoleMole::UIRABLevelBossPageController_Context* CPMGEMGIBAG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPOENOGPGAK_DFGJKFJPGFK__CTOR_OFFSET))(this);
	}

	::System::Void BGDCCONMDBC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPOENOGPGAK_DFGJKFJPGFK_BGDCCONMDBC_OFFSET))(this);
	}
};
