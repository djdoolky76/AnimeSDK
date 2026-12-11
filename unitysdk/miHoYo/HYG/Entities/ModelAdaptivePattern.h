#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_ENTITIES_MODELADAPTIVEPATTERN_A5776EA66ABA0C21_OFFSET UNITYSDK_OFFSET(0xB6B8FA0)
#define MIHOYO_HYG_ENTITIES_MODELADAPTIVEPATTERN_A9B9022FDC66F999_OFFSET UNITYSDK_OFFSET(0xB6B8E80)
#define MIHOYO_HYG_ENTITIES_MODELADAPTIVEPATTERN_F806A95FAEC13AC0_OFFSET UNITYSDK_OFFSET(0xB6B8F90)
#define MIHOYO_HYG_ENTITIES_MODELADAPTIVEPATTERN__CTOR_OFFSET UNITYSDK_OFFSET(0xB6B8F20)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ModelAdaptivePattern_TypeDefinitionIndex = 8382;

	class ModelAdaptivePattern : public ::UnityEngine::ScriptableObject
	{
	public:
		::UnityEngine::Vector3 localPosition; // 0x18
		::UnityEngine::Quaternion localRotation; // 0x24
		::UnityEngine::Vector3 localScale; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MODELADAPTIVEPATTERN__CTOR_OFFSET))(this);
		}

		::System::Void A9B9022FDC66F999()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MODELADAPTIVEPATTERN_A9B9022FDC66F999_OFFSET))(this);
		}

		::System::Boolean F806A95FAEC13AC0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MODELADAPTIVEPATTERN_F806A95FAEC13AC0_OFFSET))(this);
		}

		::System::Void A5776EA66ABA0C21()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MODELADAPTIVEPATTERN_A5776EA66ABA0C21_OFFSET))(this);
		}
	};
}
