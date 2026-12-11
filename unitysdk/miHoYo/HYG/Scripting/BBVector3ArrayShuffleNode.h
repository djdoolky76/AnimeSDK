#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYSHUFFLENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCC604B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector3ArrayShuffleNode_TypeDefinitionIndex = 15790;

	class BBVector3ArrayShuffleNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYSHUFFLENODE__CTOR_OFFSET))(this);
		}
	};
}
