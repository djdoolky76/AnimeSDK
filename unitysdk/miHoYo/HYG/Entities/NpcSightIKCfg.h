#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntitySightOrder; }

#define MIHOYO_HYG_ENTITIES_NPCSIGHTIKCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB2A75A0)
#define MIHOYO_HYG_ENTITIES_NPCSIGHTIKCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xB2A7510)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int NpcSightIKCfg_TypeDefinitionIndex = 6938;

	class NpcSightIKCfg : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::EntitySightOrder*>* matchList; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCSIGHTIKCFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCSIGHTIKCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
