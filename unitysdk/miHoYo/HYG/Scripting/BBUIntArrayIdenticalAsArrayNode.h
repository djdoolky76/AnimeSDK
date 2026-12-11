#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINTARRAYIDENTICALASARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA1B1D30)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUIntArrayIdenticalAsArrayNode_TypeDefinitionIndex = 24083;

	class BBUIntArrayIdenticalAsArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINTARRAYIDENTICALASARRAYNODE__CTOR_OFFSET))(this);
		}
	};
}
