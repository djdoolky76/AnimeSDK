#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYCLEARNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB9B1EA0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector3ArrayClearNode_TypeDefinitionIndex = 1041;

	class BBVector3ArrayClearNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYCLEARNODE__CTOR_OFFSET))(this);
		}
	};
}
