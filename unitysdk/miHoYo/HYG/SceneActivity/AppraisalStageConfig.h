#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AnchorPointSelector.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_SCENEACTIVITY_APPRAISALSTAGECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xAE65310)

namespace miHoYo::HYG::SceneActivity
{
	inline static constexpr unsigned int AppraisalStageConfig_TypeDefinitionIndex = 5488;

	class AppraisalStageConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::AnchorPointSelector stageArea; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::AnchorPointSelector>* onstagePositions; // 0x18
		::miHoYo::HYG::AnchorPointSelector offstagePosition; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_APPRAISALSTAGECONFIG__CTOR_OFFSET))(this);
		}
	};
}
