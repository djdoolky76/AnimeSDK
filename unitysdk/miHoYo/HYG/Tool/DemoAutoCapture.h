#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }

#define MIHOYO_HYG_TOOL_DEMOAUTOCAPTURE_START_OFFSET UNITYSDK_OFFSET(0xC510E70)
#define MIHOYO_HYG_TOOL_DEMOAUTOCAPTURE_UPDATE_OFFSET UNITYSDK_OFFSET(0xC510950)
#define MIHOYO_HYG_TOOL_DEMOAUTOCAPTURE__CTOR_OFFSET UNITYSDK_OFFSET(0xC5108F0)

namespace miHoYo::HYG::Tool
{
	inline static constexpr unsigned int DemoAutoCapture_TypeDefinitionIndex = 1372;

	class DemoAutoCapture : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::String* outputDir; // 0x20
		::System::Single startDelay; // 0x28
		::System::Single interval; // 0x2C
		::System::Int32 shotCount; // 0x30
		::System::Int32 superSize; // 0x34
		::System::Int32 _taken; // 0x38
		::System::Single _timer; // 0x3C
		::System::Boolean _started; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_DEMOAUTOCAPTURE__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_DEMOAUTOCAPTURE_UPDATE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_DEMOAUTOCAPTURE_START_OFFSET))(this);
		}
	};
}
