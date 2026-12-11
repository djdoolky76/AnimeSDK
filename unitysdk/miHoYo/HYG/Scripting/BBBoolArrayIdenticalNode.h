#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBBOOLARRAYIDENTICALNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC1BDF90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBBoolArrayIdenticalNode_TypeDefinitionIndex = 11853;

	class BBBoolArrayIdenticalNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBBOOLARRAYIDENTICALNODE__CTOR_OFFSET))(this);
		}
	};
}
