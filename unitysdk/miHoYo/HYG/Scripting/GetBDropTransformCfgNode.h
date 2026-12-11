#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDROPTRANSFORMCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAA1CB50)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDropTransformCfgNode_TypeDefinitionIndex = 3773;

	class GetBDropTransformCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDROPTRANSFORMCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
