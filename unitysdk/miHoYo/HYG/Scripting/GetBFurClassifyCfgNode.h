#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFURCLASSIFYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9EEB8A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFurClassifyCfgNode_TypeDefinitionIndex = 23334;

	class GetBFurClassifyCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFURCLASSIFYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
