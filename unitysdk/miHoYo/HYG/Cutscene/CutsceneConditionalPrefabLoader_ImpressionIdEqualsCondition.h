#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Cutscene/CutsceneConditionalPrefabLoader_PrefabLoaderCondition.h"

#define MIHOYO_HYG_CUTSCENE_CUTSCENECONDITIONALPREFABLOADER_IMPRESSIONIDEQUALSCONDITION_EVALUATE_OFFSET UNITYSDK_OFFSET(0xB283350)
#define MIHOYO_HYG_CUTSCENE_CUTSCENECONDITIONALPREFABLOADER_IMPRESSIONIDEQUALSCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xB2834E0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CutsceneConditionalPrefabLoader_ImpressionIdEqualsCondition_TypeDefinitionIndex = 6861;

	class CutsceneConditionalPrefabLoader_ImpressionIdEqualsCondition : public ::miHoYo::HYG::Cutscene::CutsceneConditionalPrefabLoader_PrefabLoaderCondition
	{
	public:
		::System::UInt32 impressionId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENECONDITIONALPREFABLOADER_IMPRESSIONIDEQUALSCONDITION__CTOR_OFFSET))(this);
		}

		::System::Boolean Evaluate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENECONDITIONALPREFABLOADER_IMPRESSIONIDEQUALSCONDITION_EVALUATE_OFFSET))(this);
		}
	};
}
