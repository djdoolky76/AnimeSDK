#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBXHSCONSTANTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA28FEC0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBXhsConstantCfgNode_TypeDefinitionIndex = 24383;

	class GetBXhsConstantCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBXHSCONSTANTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
