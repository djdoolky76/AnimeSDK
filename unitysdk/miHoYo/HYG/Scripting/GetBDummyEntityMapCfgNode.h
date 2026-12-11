#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDUMMYENTITYMAPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAE65FE0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDummyEntityMapCfgNode_TypeDefinitionIndex = 5494;

	class GetBDummyEntityMapCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDUMMYENTITYMAPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
