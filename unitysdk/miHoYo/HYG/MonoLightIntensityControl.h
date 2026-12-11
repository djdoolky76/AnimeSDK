#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/MonoLightIntensityControl_ELightIntensityControlEvent.h"

namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Light; }

#define MIHOYO_HYG_MONOLIGHTINTENSITYCONTROL_ENSURELIGHTINDEX_OFFSET UNITYSDK_OFFSET(0xC8006E0)
#define MIHOYO_HYG_MONOLIGHTINTENSITYCONTROL_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC7FFE80)
#define MIHOYO_HYG_MONOLIGHTINTENSITYCONTROL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC800A70)
#define MIHOYO_HYG_MONOLIGHTINTENSITYCONTROL_TRIGGEREVENT_1_OFFSET UNITYSDK_OFFSET(0xC800510)
#define MIHOYO_HYG_MONOLIGHTINTENSITYCONTROL_TRIGGEREVENT_OFFSET UNITYSDK_OFFSET(0xC8000A0)
#define MIHOYO_HYG_MONOLIGHTINTENSITYCONTROL_UPDATEWHENDISABLE_OFFSET UNITYSDK_OFFSET(0xC800280)
#define MIHOYO_HYG_MONOLIGHTINTENSITYCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xC800B10)
#define MIHOYO_HYG_MONOLIGHTINTENSITYCONTROL__CTOR_OFFSET UNITYSDK_OFFSET(0xC800900)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MonoLightIntensityControl_TypeDefinitionIndex = 14381;

	class MonoLightIntensityControl : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* ControlLights; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* _updateControlLights; // 0x28
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Light*, ::System::Object*>* _lightToControlLight; // 0x30
		::System::Int32 _updateWhenDisableCoroutine; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLIGHTINTENSITYCONTROL__CTOR_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLIGHTINTENSITYCONTROL_ONDISABLE_OFFSET))(this);
		}

		::System::Void TriggerEvent(::miHoYo::HYG::MonoLightIntensityControl_ELightIntensityControlEvent A3E21574C1C02F5D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MonoLightIntensityControl_ELightIntensityControlEvent))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLIGHTINTENSITYCONTROL_TRIGGEREVENT_OFFSET))(this, A3E21574C1C02F5D);
		}

		::System::Collections::IEnumerator* UpdateWhenDisable()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLIGHTINTENSITYCONTROL_UPDATEWHENDISABLE_OFFSET))(this);
		}

		::System::Void TriggerEvent_1(::UnityEngine::Light* BE5814866795234B, ::miHoYo::HYG::MonoLightIntensityControl_ELightIntensityControlEvent A3E21574C1C02F5D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Light*, ::miHoYo::HYG::MonoLightIntensityControl_ELightIntensityControlEvent))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLIGHTINTENSITYCONTROL_TRIGGEREVENT_1_OFFSET))(this, BE5814866795234B, A3E21574C1C02F5D);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLIGHTINTENSITYCONTROL_ONENABLE_OFFSET))(this);
		}

		::System::Void EnsureLightIndex()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLIGHTINTENSITYCONTROL_ENSURELIGHTINDEX_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLIGHTINTENSITYCONTROL_UPDATE_OFFSET))(this);
		}
	};
}
