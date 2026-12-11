#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLANTERNRIDDLESGENERATECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC668E40)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBLanternRiddlesGenerateCfgNode_TypeDefinitionIndex = 13664;

	class GetBLanternRiddlesGenerateCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLANTERNRIDDLESGENERATECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
