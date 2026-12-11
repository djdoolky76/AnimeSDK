#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYISVALIDINDEXNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD40C510)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector3ArrayIsValidIndexNode_TypeDefinitionIndex = 18444;

	class BBVector3ArrayIsValidIndexNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYISVALIDINDEXNODE__CTOR_OFFSET))(this);
		}
	};
}
