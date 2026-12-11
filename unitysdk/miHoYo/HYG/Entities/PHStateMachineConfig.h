#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class PHStateAliasConfig; }
namespace miHoYo::HYG::Entities { class PHStateConfig; }
namespace miHoYo::HYG::Entities { class PHTransitionConfig; }

#define MIHOYO_HYG_ENTITIES_PHSTATEMACHINECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCEBA020)
#define MIHOYO_HYG_ENTITIES_PHSTATEMACHINECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCEB9E40)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PHStateMachineConfig_TypeDefinitionIndex = 16636;

	class PHStateMachineConfig : public ::System::Object
	{
	public:
		::System::String* stateMachineName; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::PHStateConfig*>* states; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::PHStateAliasConfig*>* stateAliases; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::PHTransitionConfig*>* transitions; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHSTATEMACHINECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHSTATEMACHINECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
