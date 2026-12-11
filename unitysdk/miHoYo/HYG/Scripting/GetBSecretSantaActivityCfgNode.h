#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSECRETSANTAACTIVITYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x89349B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBSecretSantaActivityCfgNode_TypeDefinitionIndex = 19778;

	class GetBSecretSantaActivityCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSECRETSANTAACTIVITYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
