#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREAACTIONCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB427AE0)
#define MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREAACTIONCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xB427B80)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCPlayerEnterAreaActionCfg_TypeDefinitionIndex = 825;

	class LCPlayerEnterAreaActionCfg : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREAACTIONCFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREAACTIONCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
