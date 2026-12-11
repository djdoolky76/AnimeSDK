#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BackPackType.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCPACKET_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE4F2A0)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCPACKET_INVOKE_OFFSET UNITYSDK_OFFSET(0xAE4EE10)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCPACKET__CTOR_OFFSET UNITYSDK_OFFSET(0xAE4F220)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCPACKET___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE4EE00)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_NpcPacket_TypeDefinitionIndex = 5449;

	class OpenUI_NpcPacket : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::Int32 npcCfgId; // 0x20
		::Proto::BackPackType backPackType; // 0x24
		::System::UInt32 packetTabId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCPACKET__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCPACKET___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCPACKET_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCPACKET_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
