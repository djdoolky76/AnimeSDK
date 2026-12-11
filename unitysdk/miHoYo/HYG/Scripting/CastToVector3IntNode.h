#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_CASTTOVECTOR3INTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBB8F270)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int CastToVector3IntNode_TypeDefinitionIndex = 10142;

	class CastToVector3IntNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CASTTOVECTOR3INTNODE__CTOR_OFFSET))(this);
		}
	};
}
