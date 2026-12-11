#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBENVDIFFDATANODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA069F50)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBEnvDiffDataNode_TypeDefinitionIndex = 2473;

	class GetBEnvDiffDataNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBENVDIFFDATANODE__CTOR_OFFSET))(this);
		}
	};
}
