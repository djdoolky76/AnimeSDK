#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYIDENTICALASARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD499550)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector3ArrayIdenticalAsArrayNode_TypeDefinitionIndex = 18665;

	class BBVector3ArrayIdenticalAsArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYIDENTICALASARRAYNODE__CTOR_OFFSET))(this);
		}
	};
}
