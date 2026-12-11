#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class BlindBoxTagConfig; }

#define MIHOYO_HYG_ENTITIES_STATEBLINDBOXCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x983F6A0)
#define MIHOYO_HYG_ENTITIES_STATEBLINDBOXCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x983F610)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int StateBlindBoxConfig_TypeDefinitionIndex = 21796;

	class StateBlindBoxConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag stateTag; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::BlindBoxTagConfig*>* tagConfigs; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATEBLINDBOXCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATEBLINDBOXCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
