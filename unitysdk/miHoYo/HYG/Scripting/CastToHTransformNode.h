#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_CASTTOHTRANSFORMNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xADA45B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int CastToHTransformNode_TypeDefinitionIndex = 5160;

	class CastToHTransformNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CASTTOHTRANSFORMNODE__CTOR_OFFSET))(this);
		}
	};
}
