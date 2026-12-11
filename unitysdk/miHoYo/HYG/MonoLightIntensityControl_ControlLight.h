#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/MonoLightIntensityControl_ELightIntensityControlEvent.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Light; }
namespace miHoYo::HYG { class MonoLightIntensityControl_LightIntensityControlConfig; }

#define MIHOYO_HYG_MONOLIGHTINTENSITYCONTROL_CONTROLLIGHT_CLEAR_OFFSET UNITYSDK_OFFSET(0xC801140)
#define MIHOYO_HYG_MONOLIGHTINTENSITYCONTROL_CONTROLLIGHT_GET_CUREVENT_OFFSET UNITYSDK_OFFSET(0xC801130)
#define MIHOYO_HYG_MONOLIGHTINTENSITYCONTROL_CONTROLLIGHT_SIMULATEEVENT_OFFSET UNITYSDK_OFFSET(0xC800DA0)
#define MIHOYO_HYG_MONOLIGHTINTENSITYCONTROL_CONTROLLIGHT_TRIGGEREVENT_OFFSET UNITYSDK_OFFSET(0xC800360)
#define MIHOYO_HYG_MONOLIGHTINTENSITYCONTROL_CONTROLLIGHT__CTOR_OFFSET UNITYSDK_OFFSET(0xC8011F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MonoLightIntensityControl_ControlLight_TypeDefinitionIndex = 14379;

	class MonoLightIntensityControl_ControlLight : public ::System::Object
	{
	public:
		::UnityEngine::Light* Light; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* EventDatas; // 0x18
		::System::Single _curEventBeginTime; // 0x20
		::miHoYo::HYG::MonoLightIntensityControl_ELightIntensityControlEvent _curEvent; // 0x24
		::miHoYo::HYG::MonoLightIntensityControl_LightIntensityControlConfig* _curEventConfig; // 0x28
		::System::Boolean IsInUpdateList; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLIGHTINTENSITYCONTROL_CONTROLLIGHT__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::MonoLightIntensityControl_ELightIntensityControlEvent get_CurEvent()
		{
			return ((::miHoYo::HYG::MonoLightIntensityControl_ELightIntensityControlEvent(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLIGHTINTENSITYCONTROL_CONTROLLIGHT_GET_CUREVENT_OFFSET))(this);
		}

		::System::Void TriggerEvent(::miHoYo::HYG::MonoLightIntensityControl_ELightIntensityControlEvent A3E21574C1C02F5D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MonoLightIntensityControl_ELightIntensityControlEvent))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLIGHTINTENSITYCONTROL_CONTROLLIGHT_TRIGGEREVENT_OFFSET))(this, A3E21574C1C02F5D);
		}

		::System::Boolean SimulateEvent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLIGHTINTENSITYCONTROL_CONTROLLIGHT_SIMULATEEVENT_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLIGHTINTENSITYCONTROL_CONTROLLIGHT_CLEAR_OFFSET))(this);
		}
	};
}
