#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCCLOTHSTORECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD38A980)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcClothStoreCfgNode_TypeDefinitionIndex = 18234;

	class GetBNpcClothStoreCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCCLOTHSTORECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
