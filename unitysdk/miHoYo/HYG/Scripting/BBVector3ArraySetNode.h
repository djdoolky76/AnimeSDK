#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYSETNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB1408F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector3ArraySetNode_TypeDefinitionIndex = 6458;

	class BBVector3ArraySetNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYSETNODE__CTOR_OFFSET))(this);
		}
	};
}
