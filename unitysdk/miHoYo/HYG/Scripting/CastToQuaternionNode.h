#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_CASTTOQUATERNIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB0AE2A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int CastToQuaternionNode_TypeDefinitionIndex = 6169;

	class CastToQuaternionNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CASTTOQUATERNIONNODE__CTOR_OFFSET))(this);
		}
	};
}
