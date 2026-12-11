#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCSCMITAITOPICCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA0ADEE0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNPCSCMiTaiTopicCfgNode_TypeDefinitionIndex = 2622;

	class GetBNPCSCMiTaiTopicCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCSCMITAITOPICCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
