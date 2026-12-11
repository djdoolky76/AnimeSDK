#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGPROTOTOOL_UNLOCKNPC_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB048970)
#define MIHOYO_HYG_HYGPROTOTOOL_UNLOCKNPC__CTOR_OFFSET UNITYSDK_OFFSET(0xB048950)
#define MIHOYO_HYG_HYGPROTOTOOL_UNLOCKNPC___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB048960)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int UnLockNpc_TypeDefinitionIndex = 6014;

	class UnLockNpc : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::UInt32 configid; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_UNLOCKNPC__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_UNLOCKNPC___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_UNLOCKNPC_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
