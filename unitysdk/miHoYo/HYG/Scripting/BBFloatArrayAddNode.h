#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBFLOATARRAYADDNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8A26520)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBFloatArrayAddNode_TypeDefinitionIndex = 20217;

	class BBFloatArrayAddNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBFLOATARRAYADDNODE__CTOR_OFFSET))(this);
		}
	};
}
