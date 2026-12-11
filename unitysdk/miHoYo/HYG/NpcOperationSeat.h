#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG { class NpcOperationRole; }

#define MIHOYO_HYG_NPCOPERATIONSEAT_GET_SHOWNAME_OFFSET UNITYSDK_OFFSET(0x8A1E9F0)
#define MIHOYO_HYG_NPCOPERATIONSEAT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8A1E8F0)
#define MIHOYO_HYG_NPCOPERATIONSEAT__CTOR_OFFSET UNITYSDK_OFFSET(0x8A1EA80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcOperationSeat_TypeDefinitionIndex = 20181;

	class NpcOperationSeat : public ::System::Object
	{
	public:
		::miHoYo::HYG::NpcOperationRole* role; // 0x10
		::System::UInt32 num; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCOPERATIONSEAT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCOPERATIONSEAT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_ShowName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCOPERATIONSEAT_GET_SHOWNAME_OFFSET))(this);
		}
	};
}
