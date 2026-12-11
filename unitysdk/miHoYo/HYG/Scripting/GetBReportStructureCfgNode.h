#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBREPORTSTRUCTURECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB3D1790)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBReportStructureCfgNode_TypeDefinitionIndex = 7411;

	class GetBReportStructureCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBREPORTSTRUCTURECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
