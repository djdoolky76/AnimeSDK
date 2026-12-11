#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCFRIENDCLOTHSHOP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA09F500)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCFRIENDCLOTHSHOP_INVOKE_OFFSET UNITYSDK_OFFSET(0xA09F600)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCFRIENDCLOTHSHOP__CTOR_OFFSET UNITYSDK_OFFSET(0xA09FA70)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCFRIENDCLOTHSHOP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA09F5F0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_NpcFriendClothShop_TypeDefinitionIndex = 2581;

	class OpenUI_NpcFriendClothShop : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::UInt32 shopId; // 0x20
		::System::UInt32 level; // 0x24
		::System::Boolean openRecycleTab; // 0x28
		::System::Boolean recycleOnly; // 0x29

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCFRIENDCLOTHSHOP__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCFRIENDCLOTHSHOP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCFRIENDCLOTHSHOP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCFRIENDCLOTHSHOP_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
