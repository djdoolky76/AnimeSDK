#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/NewTask/ExecutableClientEffect.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_NEWTASK_NPCCHANGECLOTHESEFFECT_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0xB759000)
#define MIHOYO_HYG_NEWTASK_NPCCHANGECLOTHESEFFECT_EXECUTE_OFFSET UNITYSDK_OFFSET(0xB758D70)
#define MIHOYO_HYG_NEWTASK_NPCCHANGECLOTHESEFFECT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB758EA0)
#define MIHOYO_HYG_NEWTASK_NPCCHANGECLOTHESEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0xB758CE0)
#define MIHOYO_HYG_NEWTASK_NPCCHANGECLOTHESEFFECT___IFIXBASEPROXY_EXECUTE_OFFSET UNITYSDK_OFFSET(0xB758FE0)

namespace miHoYo::HYG::NewTask
{
	inline static constexpr unsigned int NpcChangeClothesEffect_TypeDefinitionIndex = 8654;

	class NpcChangeClothesEffect : public ::miHoYo::HYG::NewTask::ExecutableClientEffect
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* takeOffList; // 0x10
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* npcConfigId; // 0x18
		::System::Collections::Generic::List_1<::System::UInt32>* putOnList; // 0x20
		::System::Boolean useDefaultOutfit; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_NPCCHANGECLOTHESEFFECT__CTOR_OFFSET))(this);
		}

		::System::Void Execute(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_NPCCHANGECLOTHESEFFECT_EXECUTE_OFFSET))(this, EE32B1CCBFAD5A5B, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_NPCCHANGECLOTHESEFFECT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_Execute(::miHoYo::HYG::Entities::Entity BB578268137759BE, ::miHoYo::HYG::DataSharing::ConfigVarContext* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_NPCCHANGECLOTHESEFFECT___IFIXBASEPROXY_EXECUTE_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void Execute_1(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_NPCCHANGECLOTHESEFFECT_EXECUTE_1_OFFSET))(this, EE32B1CCBFAD5A5B);
		}
	};
}
