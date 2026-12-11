#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTHIDCLASSIFYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC5EEFD0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBThidClassifyCfgNode_TypeDefinitionIndex = 13444;

	class GetBThidClassifyCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTHIDCLASSIFYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
