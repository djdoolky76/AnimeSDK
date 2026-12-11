#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_ENTITIES_INTERACTSLOT__CTOR_OFFSET UNITYSDK_OFFSET(0xA31FFA0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int InteractSlot_TypeDefinitionIndex = 24576;

	class InteractSlot : public ::System::Object
	{
	public:
		::System::UInt32 index; // 0x10
		::UnityEngine::Vector3 offset; // 0x14
		::UnityEngine::Vector3 direction; // 0x20
		::System::Single distance; // 0x2C
		::UnityEngine::Vector3 finalRotation; // 0x30
		::UnityEngine::Vector3 realposition; // 0x3C
		::UnityEngine::Vector3 realforward; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTSLOT__CTOR_OFFSET))(this);
		}
	};
}
