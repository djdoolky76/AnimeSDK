#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/VirtualRectType.h"

namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_SCALEVIRTUALCELL__CTOR_OFFSET UNITYSDK_OFFSET(0xD518C40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ScaleVirtualCell_TypeDefinitionIndex = 18972;

	class ScaleVirtualCell : public ::System::Object
	{
	public:
		::miHoYo::HYG::VirtualRectType celltype; // 0x10
		::UnityEngine::Vector3 localpos; // 0x14
		::UnityEngine::Vector3 scalepos; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::Transform* tr; // 0x30
		::UnityEngine::Vector3 offsetscale; // 0x38
		::System::Boolean useoffset; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCALEVIRTUALCELL__CTOR_OFFSET))(this);
		}
	};
}
