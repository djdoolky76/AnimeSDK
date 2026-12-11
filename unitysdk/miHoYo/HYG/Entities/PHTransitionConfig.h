#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class PHActionConfig; }
namespace miHoYo::HYG::Entities { class PHConditionConfig; }

#define MIHOYO_HYG_ENTITIES_PHTRANSITIONCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB497A60)
#define MIHOYO_HYG_ENTITIES_PHTRANSITIONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB497BB0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PHTransitionConfig_TypeDefinitionIndex = 7551;

	class PHTransitionConfig : public ::System::Object
	{
	public:
		::System::String* fromStateName; // 0x10
		::System::String* toStateName; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::PHConditionConfig*>* conditions; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::PHActionConfig*>* transitionActions; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHTRANSITIONCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHTRANSITIONCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
