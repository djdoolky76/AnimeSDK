#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBXHSPOSTERCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCC97E60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBXhsPosterCfgNode_TypeDefinitionIndex = 15903;

	class GetBXhsPosterCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBXHSPOSTERCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
