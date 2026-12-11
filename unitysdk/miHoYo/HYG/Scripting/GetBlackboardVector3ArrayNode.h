#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDVECTOR3ARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCAFF020)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBlackboardVector3ArrayNode_TypeDefinitionIndex = 15370;

	class GetBlackboardVector3ArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDVECTOR3ARRAYNODE__CTOR_OFFSET))(this);
		}
	};
}
