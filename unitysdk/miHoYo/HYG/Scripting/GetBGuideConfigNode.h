#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBGUIDECONFIGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC154F80)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBGuideConfigNode_TypeDefinitionIndex = 11750;

	class GetBGuideConfigNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBGUIDECONFIGNODE__CTOR_OFFSET))(this);
		}
	};
}
