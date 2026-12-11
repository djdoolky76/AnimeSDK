#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBINTARRAYIDENTICALASARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8B693B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBIntArrayIdenticalAsArrayNode_TypeDefinitionIndex = 20583;

	class BBIntArrayIdenticalAsArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBINTARRAYIDENTICALASARRAYNODE__CTOR_OFFSET))(this);
		}
	};
}
