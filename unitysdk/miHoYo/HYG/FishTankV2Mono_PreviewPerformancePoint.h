#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define MIHOYO_HYG_FISHTANKV2MONO_PREVIEWPERFORMANCEPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0x87FD670)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankV2Mono_PreviewPerformancePoint_TypeDefinitionIndex = 19260;

	class FishTankV2Mono_PreviewPerformancePoint : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::UnityEngine::Vector3 position; // 0x18
		::UnityEngine::Quaternion rotation; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKV2MONO_PREVIEWPERFORMANCEPOINT__CTOR_OFFSET))(this);
		}
	};
}
