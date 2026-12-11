#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/AnchorType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_CUTSCENE_TIMELINEAUTOGRIDPIVOT_GETPOSITION_OFFSET UNITYSDK_OFFSET(0xAF40A30)
#define MIHOYO_HYG_CUTSCENE_TIMELINEAUTOGRIDPIVOT_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xAF40950)
#define MIHOYO_HYG_CUTSCENE_TIMELINEAUTOGRIDPIVOT_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xAF40930)
#define MIHOYO_HYG_CUTSCENE_TIMELINEAUTOGRIDPIVOT_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xAF40940)
#define MIHOYO_HYG_CUTSCENE_TIMELINEAUTOGRIDPIVOT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xAF40980)
#define MIHOYO_HYG_CUTSCENE_TIMELINEAUTOGRIDPIVOT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xAF40880)
#define MIHOYO_HYG_CUTSCENE_TIMELINEAUTOGRIDPIVOT__CTOR_OFFSET UNITYSDK_OFFSET(0xAF40960)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int TimeLineAutoGridPivot_TypeDefinitionIndex = 5587;

	class TimeLineAutoGridPivot : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TIMELINEAUTOGRIDPIVOT__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TIMELINEAUTOGRIDPIVOT_ONENABLE_OFFSET))(this);
		}

		::System::Int32 get_Priority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TIMELINEAUTOGRIDPIVOT_GET_PRIORITY_OFFSET))(this);
		}

		::miHoYo::HYG::AnchorType get_Type()
		{
			return ((::miHoYo::HYG::AnchorType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TIMELINEAUTOGRIDPIVOT_GET_TYPE_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TIMELINEAUTOGRIDPIVOT_GET_ISVALID_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TIMELINEAUTOGRIDPIVOT_ONDISABLE_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TIMELINEAUTOGRIDPIVOT_GETPOSITION_OFFSET))(this);
		}
	};
}
