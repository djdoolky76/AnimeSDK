#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/LevelFlow/ServerCustomAction.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_LEVELFLOW_SERVERADDITEM_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCE36350)
#define MIHOYO_HYG_LEVELFLOW_SERVERADDITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xCE36340)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int ServerAddItem_TypeDefinitionIndex = 16454;

	class ServerAddItem : public ::miHoYo::HYG::LevelFlow::ServerCustomAction
	{
	public:
		::System::UInt32 count; // 0x10
		::System::UInt32 configId; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_SERVERADDITEM__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_SERVERADDITEM_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
