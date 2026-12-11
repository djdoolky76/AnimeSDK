#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCMDBCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA0942A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNPCMDBCfgNode_TypeDefinitionIndex = 2560;

	class GetBNPCMDBCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCMDBCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
