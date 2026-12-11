#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define MIHOYO_HYG_HYGPROTOTOOL_ERASEWATCHER__CTOR_OFFSET UNITYSDK_OFFSET(0xC5B70D0)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int EraseWatcher_TypeDefinitionIndex = 13324;

	class EraseWatcher : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_ERASEWATCHER__CTOR_OFFSET))(this);
		}
	};
}
