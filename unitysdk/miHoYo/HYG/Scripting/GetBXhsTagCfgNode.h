#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBXHSTAGCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB321240)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBXhsTagCfgNode_TypeDefinitionIndex = 7150;

	class GetBXhsTagCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBXHSTAGCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
