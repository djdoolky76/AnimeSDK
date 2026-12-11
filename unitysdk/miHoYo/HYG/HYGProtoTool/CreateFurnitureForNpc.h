#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define MIHOYO_HYG_HYGPROTOTOOL_CREATEFURNITUREFORNPC__CTOR_OFFSET UNITYSDK_OFFSET(0xB7D90C0)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int CreateFurnitureForNpc_TypeDefinitionIndex = 8924;

	class CreateFurnitureForNpc : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_CREATEFURNITUREFORNPC__CTOR_OFFSET))(this);
		}
	};
}
