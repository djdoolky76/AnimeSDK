#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBFLOATARRAYIDENTICALASARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB1E0370)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBFloatArrayIdenticalAsArrayNode_TypeDefinitionIndex = 6629;

	class BBFloatArrayIdenticalAsArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBFLOATARRAYIDENTICALASARRAYNODE__CTOR_OFFSET))(this);
		}
	};
}
