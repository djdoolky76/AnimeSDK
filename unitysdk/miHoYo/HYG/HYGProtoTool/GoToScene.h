#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/SceneEffect.h"

#define MIHOYO_HYG_HYGPROTOTOOL_GOTOSCENE__CTOR_OFFSET UNITYSDK_OFFSET(0x9C445C0)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int GoToScene_TypeDefinitionIndex = 22539;

	class GoToScene : public ::miHoYo::HYG::HYGProtoTool::SceneEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_GOTOSCENE__CTOR_OFFSET))(this);
		}
	};
}
