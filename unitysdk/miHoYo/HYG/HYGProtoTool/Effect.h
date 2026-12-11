#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAA01330)
#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0xAA01320)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_TypeDefinitionIndex = 558;

	class Effect : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
