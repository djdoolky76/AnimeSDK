#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGPROTOTOOL_REMOVEITEM_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D8BB10)
#define MIHOYO_HYG_HYGPROTOTOOL_REMOVEITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x8D8BB00)
#define MIHOYO_HYG_HYGPROTOTOOL_REMOVEITEM___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D8BAF0)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int RemoveItem_TypeDefinitionIndex = 21236;

	class RemoveItem : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Int32 number; // 0x10
		::System::Int32 itemId; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_REMOVEITEM__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_REMOVEITEM___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_REMOVEITEM_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
