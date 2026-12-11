#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define GAMEMODULES_HYGCAMERA_CAMERATAGNODEDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC436C10)
#define GAMEMODULES_HYGCAMERA_CAMERATAGNODEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC436D20)

namespace GameModules::HYGCamera
{
	inline static constexpr unsigned int CameraTagNodeData_TypeDefinitionIndex = 12920;

	class CameraTagNodeData : public ::System::Object
	{
	public:
		::System::UInt32 id; // 0x10
		::System::UInt32 parentId; // 0x14
		::System::String* name; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGNODEDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGNODEDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
