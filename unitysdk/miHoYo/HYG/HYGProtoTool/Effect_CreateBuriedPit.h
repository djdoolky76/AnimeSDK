#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_CREATEBURIEDPIT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9EFBE90)
#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_CREATEBURIEDPIT__CTOR_OFFSET UNITYSDK_OFFSET(0x9EFBF90)
#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_CREATEBURIEDPIT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9EFBE80)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_CreateBuriedPit_TypeDefinitionIndex = 23349;

	class Effect_CreateBuriedPit : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::UInt32 buriedItemCount; // 0x10
		::System::UInt32 sceneId; // 0x14
		::System::Int32 posX; // 0x18
		::System::Int32 posY; // 0x1C
		::System::UInt32 buriedItemId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_CREATEBURIEDPIT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_CREATEBURIEDPIT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_CREATEBURIEDPIT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
