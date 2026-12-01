#pragma once
#include "unitysdk/unitysdk.h"

#define MOLEMOLE_FLOWCANVAS_NODES_LDGETBOSSCHALLENGEEXTRASCORE_INVOKE_OFFSET UNITYSDK_OFFSET(0x16474BB0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDGETBOSSCHALLENGEEXTRASCORE__CTOR_OFFSET UNITYSDK_OFFSET(0x16474D40)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LDGetBossChallengeExtraScore_TypeDefinitionIndex = 42795;

	class LDGetBossChallengeExtraScore
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDGETBOSSCHALLENGEEXTRASCORE__CTOR_OFFSET))(this);
		}

		::System::Int32 Invoke()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDGETBOSSCHALLENGEEXTRASCORE_INVOKE_OFFSET))(this);
		}
	};
}
