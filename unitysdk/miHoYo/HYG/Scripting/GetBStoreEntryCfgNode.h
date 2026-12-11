#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTOREENTRYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAEEE520)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStoreEntryCfgNode_TypeDefinitionIndex = 633;

	class GetBStoreEntryCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTOREENTRYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
