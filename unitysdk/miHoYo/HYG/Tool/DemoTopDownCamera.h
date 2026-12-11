#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_TOOL_DEMOTOPDOWNCAMERA_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xA838890)
#define MIHOYO_HYG_TOOL_DEMOTOPDOWNCAMERA__CTOR_OFFSET UNITYSDK_OFFSET(0xA838C40)

namespace miHoYo::HYG::Tool
{
	inline static constexpr unsigned int DemoTopDownCamera_TypeDefinitionIndex = 3194;

	class DemoTopDownCamera : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* target; // 0x20
		::System::Single height; // 0x28
		::System::Single followSmooth; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_DEMOTOPDOWNCAMERA__CTOR_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_DEMOTOPDOWNCAMERA_LATEUPDATE_OFFSET))(this);
		}
	};
}
