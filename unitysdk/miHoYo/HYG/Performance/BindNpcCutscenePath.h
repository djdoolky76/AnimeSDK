#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_BINDNPCCUTSCENEPATH_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xADA5880)
#define MIHOYO_HYG_PERFORMANCE_BINDNPCCUTSCENEPATH__CTOR_OFFSET UNITYSDK_OFFSET(0xADA5870)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int BindNpcCutscenePath_TypeDefinitionIndex = 5163;

	class BindNpcCutscenePath : public ::System::Object
	{
	public:
		::System::UInt32 npcid; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* path; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BINDNPCCUTSCENEPATH__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BINDNPCCUTSCENEPATH_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
