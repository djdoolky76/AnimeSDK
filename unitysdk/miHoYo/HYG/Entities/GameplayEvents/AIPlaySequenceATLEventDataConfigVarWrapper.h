#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class B518B54D76B382B6;
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_AIPLAYSEQUENCEATLEVENTDATACONFIGVARWRAPPER_FILLCUSTOMEVENTDATA_OFFSET UNITYSDK_OFFSET(0xC6E22A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_AIPLAYSEQUENCEATLEVENTDATACONFIGVARWRAPPER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6E2170)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_AIPLAYSEQUENCEATLEVENTDATACONFIGVARWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0xC6E23A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_AIPLAYSEQUENCEATLEVENTDATACONFIGVARWRAPPER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6E2290)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int AIPlaySequenceATLEventDataConfigVarWrapper_TypeDefinitionIndex = 13877;

	class AIPlaySequenceATLEventDataConfigVarWrapper
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*>* atlTags; // 0x18
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::Single>*>* durations; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* atlTagList; // 0x28
		::System::Collections::Generic::List_1<::System::Single>* durationList; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_AIPLAYSEQUENCEATLEVENTDATACONFIGVARWRAPPER__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_AIPLAYSEQUENCEATLEVENTDATACONFIGVARWRAPPER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_AIPLAYSEQUENCEATLEVENTDATACONFIGVARWRAPPER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void FillCustomEventData(::B518B54D76B382B6* AB86B43DFE29D347, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::B518B54D76B382B6*, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_AIPLAYSEQUENCEATLEVENTDATACONFIGVARWRAPPER_FILLCUSTOMEVENTDATA_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
