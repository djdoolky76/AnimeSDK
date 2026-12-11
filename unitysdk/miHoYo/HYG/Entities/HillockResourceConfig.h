#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class HillockDefaultPartEntry; }
namespace miHoYo::HYG::Entities { class HillockLucaOverrideEntry; }

#define MIHOYO_HYG_ENTITIES_HILLOCKRESOURCECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB657430)
#define MIHOYO_HYG_ENTITIES_HILLOCKRESOURCECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB657310)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int HillockResourceConfig_TypeDefinitionIndex = 8344;

	class HillockResourceConfig : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::HillockDefaultPartEntry*>* defaultParts; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::HillockLucaOverrideEntry*>* lucaOverrides; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HILLOCKRESOURCECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HILLOCKRESOURCECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
