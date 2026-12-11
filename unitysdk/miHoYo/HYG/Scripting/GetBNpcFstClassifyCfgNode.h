#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCFSTCLASSIFYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9AA7C50)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcFstClassifyCfgNode_TypeDefinitionIndex = 2252;

	class GetBNpcFstClassifyCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCFSTCLASSIFYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
