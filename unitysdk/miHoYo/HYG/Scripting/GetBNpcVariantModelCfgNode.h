#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCVARIANTMODELCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8B633A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcVariantModelCfgNode_TypeDefinitionIndex = 20571;

	class GetBNpcVariantModelCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCVARIANTMODELCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
