#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_PHOTOWALLDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA7481C0)
#define MIHOYO_HYG_ENTITIES_PHOTOWALLDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA748360)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PhotoWallData_TypeDefinitionIndex = 2852;

	class PhotoWallData : public ::System::Object
	{
	public:
		::System::String* slotSocketFormat; // 0x10
		::System::Int32 slotCount; // 0x18
		::System::Single slotFallbackSize; // 0x1C
		::System::Single scrollDuration; // 0x20
		::System::Single staggerDelay; // 0x24
		::System::Single photoDisplayDuration; // 0x28
		::System::UInt32 posterActivityId; // 0x2C
		::System::Single displayWidth; // 0x30
		::System::Single displayHeight; // 0x34
		::UnityEngine::Vector3 displayLocalCenter; // 0x38
		::UnityEngine::Vector3 displayLocalRotation; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHOTOWALLDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHOTOWALLDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
