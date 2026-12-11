#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGPROTOTOOL_CHANGEGAMETIME_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB030C30)
#define MIHOYO_HYG_HYGPROTOTOOL_CHANGEGAMETIME__CTOR_OFFSET UNITYSDK_OFFSET(0xB030C20)
#define MIHOYO_HYG_HYGPROTOTOOL_CHANGEGAMETIME___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB030D40)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int ChangeGameTime_TypeDefinitionIndex = 5970;

	class ChangeGameTime : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::UInt32 static_hours; // 0x10
		::System::Int32 delta_days; // 0x14
		::System::UInt32 static_minutes; // 0x18
		::System::Int32 change_mode; // 0x1C
		::System::Int32 delta_seconds; // 0x20
		::System::UInt32 static_seconds; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_CHANGEGAMETIME__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_CHANGEGAMETIME_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_CHANGEGAMETIME___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
