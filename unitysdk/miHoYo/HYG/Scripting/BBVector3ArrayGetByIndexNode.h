#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYGETBYINDEXNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8BA5580)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector3ArrayGetByIndexNode_TypeDefinitionIndex = 20714;

	class BBVector3ArrayGetByIndexNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYGETBYINDEXNODE__CTOR_OFFSET))(this);
		}
	};
}
