#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_PHSTATEALIASCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC52CA0)
#define MIHOYO_HYG_ENTITIES_PHSTATEALIASCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xAC52DB0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PHStateAliasConfig_TypeDefinitionIndex = 4649;

	class PHStateAliasConfig : public ::System::Object
	{
	public:
		::System::String* aliasName; // 0x10
		::System::Collections::Generic::List_1<::System::String*>* stateNames; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHSTATEALIASCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHSTATEALIASCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
