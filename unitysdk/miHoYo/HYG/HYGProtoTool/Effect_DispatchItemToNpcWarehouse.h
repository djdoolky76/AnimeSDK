#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/SceneEffect.h"

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_DISPATCHITEMTONPCWAREHOUSE__CTOR_OFFSET UNITYSDK_OFFSET(0xCF7DB40)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_DispatchItemToNpcWarehouse_TypeDefinitionIndex = 16977;

	class Effect_DispatchItemToNpcWarehouse : public ::miHoYo::HYG::HYGProtoTool::SceneEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_DISPATCHITEMTONPCWAREHOUSE__CTOR_OFFSET))(this);
		}
	};
}
