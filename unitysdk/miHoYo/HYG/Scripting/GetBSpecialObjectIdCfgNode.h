#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSPECIALOBJECTIDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCA17F10)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBSpecialObjectIdCfgNode_TypeDefinitionIndex = 15252;

	class GetBSpecialObjectIdCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSPECIALOBJECTIDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
