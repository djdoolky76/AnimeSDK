#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDIRECBOARDTEXTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA81F930)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDirecBoardTextCfgNode_TypeDefinitionIndex = 3128;

	class GetBDirecBoardTextCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDIRECBOARDTEXTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
