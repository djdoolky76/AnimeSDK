#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Renderer; }

#define MIHOYO_HYG_HIDEBYDISTANCE_AWAKE_OFFSET UNITYSDK_OFFSET(0xA2691A0)
#define MIHOYO_HYG_HIDEBYDISTANCE_UPDATE_OFFSET UNITYSDK_OFFSET(0xA268EC0)
#define MIHOYO_HYG_HIDEBYDISTANCE__CTOR_OFFSET UNITYSDK_OFFSET(0xA269180)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HideByDistance_TypeDefinitionIndex = 24318;

	class HideByDistance : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single hideDistance; // 0x20
		::System::Byte _padding0[0x4];
		::Il2CppArray<::UnityEngine::Renderer*>* _renderers; // 0x28
		::System::Boolean _hide; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HIDEBYDISTANCE__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HIDEBYDISTANCE_UPDATE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HIDEBYDISTANCE_AWAKE_OFFSET))(this);
		}
	};
}
