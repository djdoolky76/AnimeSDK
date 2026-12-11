#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG { class EntityQueryConfigPicker; }

#define MIHOYO_HYG_ENTITIES_LLMAIQUERYCFG_GET_EQSPATH_OFFSET UNITYSDK_OFFSET(0x9FDB2E0)
#define MIHOYO_HYG_ENTITIES_LLMAIQUERYCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9FDB200)
#define MIHOYO_HYG_ENTITIES_LLMAIQUERYCFG__CTOR_OFFSET UNITYSDK_OFFSET(0x9FDB1B0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LlmaiQueryCfg_TypeDefinitionIndex = 23585;

	class LlmaiQueryCfg : public ::System::Object
	{
	public:
		::miHoYo::HYG::EntityQueryConfigPicker* eqs; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAIQUERYCFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAIQUERYCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_EqsPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAIQUERYCFG_GET_EQSPATH_OFFSET))(this);
		}
	};
}
