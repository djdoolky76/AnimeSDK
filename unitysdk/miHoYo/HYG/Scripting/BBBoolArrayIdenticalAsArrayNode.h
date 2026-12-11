#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBBOOLARRAYIDENTICALASARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD49B710)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBBoolArrayIdenticalAsArrayNode_TypeDefinitionIndex = 18671;

	class BBBoolArrayIdenticalAsArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBBOOLARRAYIDENTICALASARRAYNODE__CTOR_OFFSET))(this);
		}
	};
}
