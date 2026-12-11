#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/QualityFeatureEntry.h"

#define MIHOYO_HYG_SCENEDETAILENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xC8FF510)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SceneDetailEntry_TypeDefinitionIndex = 14834;

	class SceneDetailEntry : public ::miHoYo::HYG::QualityFeatureEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEDETAILENTRY__CTOR_OFFSET))(this);
		}
	};
}
