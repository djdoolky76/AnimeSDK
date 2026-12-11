#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGPROTOTOOL_SETNPCISLOCKBYTASK_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB305290)
#define MIHOYO_HYG_HYGPROTOTOOL_SETNPCISLOCKBYTASK__CTOR_OFFSET UNITYSDK_OFFSET(0xB305370)
#define MIHOYO_HYG_HYGPROTOTOOL_SETNPCISLOCKBYTASK___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB305360)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int SetNpcIsLockByTask_TypeDefinitionIndex = 7104;

	class SetNpcIsLockByTask : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Boolean isLockByTask; // 0x10
		::System::Byte _padding0[0x3];
		::System::UInt32 npcConfigId; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_SETNPCISLOCKBYTASK__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_SETNPCISLOCKBYTASK_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_SETNPCISLOCKBYTASK___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
