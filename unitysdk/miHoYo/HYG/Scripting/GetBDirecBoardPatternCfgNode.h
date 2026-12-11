#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDIRECBOARDPATTERNCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC55A350)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDirecBoardPatternCfgNode_TypeDefinitionIndex = 1470;

	class GetBDirecBoardPatternCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDIRECBOARDPATTERNCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
