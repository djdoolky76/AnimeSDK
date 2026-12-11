#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGPROTOTOOL_LOCKENTITYBYGALAXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB1DA1F0)
#define MIHOYO_HYG_HYGPROTOTOOL_LOCKENTITYBYGALAXY__CTOR_OFFSET UNITYSDK_OFFSET(0xB1DA1E0)
#define MIHOYO_HYG_HYGPROTOTOOL_LOCKENTITYBYGALAXY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB1DA1D0)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int LockEntityByGalaxy_TypeDefinitionIndex = 6611;

	class LockEntityByGalaxy : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Boolean isLock; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_LOCKENTITYBYGALAXY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_LOCKENTITYBYGALAXY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_LOCKENTITYBYGALAXY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
