#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_BPSTAGEVIDEODATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D52A90)
#define MIHOYO_HYG_ENTITIES_BPSTAGEVIDEODATA__CTOR_OFFSET UNITYSDK_OFFSET(0x8D52B90)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BPStageVideoData_TypeDefinitionIndex = 21124;

	class BPStageVideoData : public ::System::Object
	{
	public:
		::System::UInt32 stageId; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* videoPath; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BPSTAGEVIDEODATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BPSTAGEVIDEODATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
