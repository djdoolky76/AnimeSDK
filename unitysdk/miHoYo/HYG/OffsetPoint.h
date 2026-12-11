#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_OFFSETPOINT_COPYVFXTRANSFORM_OFFSET UNITYSDK_OFFSET(0xA897D40)
#define MIHOYO_HYG_OFFSETPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xA897DE0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OffsetPoint_TypeDefinitionIndex = 3396;

	class OffsetPoint : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* go; // 0x10
		::UnityEngine::Vector3 point; // 0x18
		::UnityEngine::Vector3 rotation; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OFFSETPOINT__CTOR_OFFSET))(this);
		}

		::System::Void CopyVfxTransform()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OFFSETPOINT_COPYVFXTRANSFORM_OFFSET))(this);
		}
	};
}
