#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_BEZIERCURVEMOVEMIXINCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7AB1D0)
#define MIHOYO_HYG_ENTITIES_BEZIERCURVEMOVEMIXINCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB7AB290)
#define MIHOYO_HYG_ENTITIES_BEZIERCURVEMOVEMIXINCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7AB1C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BezierCurveMoveMixinConfig_TypeDefinitionIndex = 8797;

	class BezierCurveMoveMixinConfig
	{
	public:
		::System::UInt32 id; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEZIERCURVEMOVEMIXINCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEZIERCURVEMOVEMIXINCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEZIERCURVEMOVEMIXINCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
