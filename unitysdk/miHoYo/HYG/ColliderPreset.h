#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_COLLIDERPRESET__CTOR_OFFSET UNITYSDK_OFFSET(0xAFEF950)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ColliderPreset_TypeDefinitionIndex = 5819;

	class ColliderPreset : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 center; // 0x10
		::System::Int32 direction; // 0x1C
		::System::Single height; // 0x20
		::System::Single radius; // 0x24
		::System::Boolean skipchecknormal; // 0x28
		::System::Byte _padding0[0x3];
		::System::Single _pushdistance; // 0x2C
		::System::Single _pushtime; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLIDERPRESET__CTOR_OFFSET))(this);
		}
	};
}
