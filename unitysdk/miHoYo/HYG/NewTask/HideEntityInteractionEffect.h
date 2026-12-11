#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/NewTask/ReversibleClientEffect.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Action; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_NEWTASK_HIDEENTITYINTERACTIONEFFECT_APPLYEFFECT_OFFSET UNITYSDK_OFFSET(0xAF8D970)
#define MIHOYO_HYG_NEWTASK_HIDEENTITYINTERACTIONEFFECT_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0xAF8E460)
#define MIHOYO_HYG_NEWTASK_HIDEENTITYINTERACTIONEFFECT_EXECUTE_OFFSET UNITYSDK_OFFSET(0xAF8D810)
#define MIHOYO_HYG_NEWTASK_HIDEENTITYINTERACTIONEFFECT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF8DB90)
#define MIHOYO_HYG_NEWTASK_HIDEENTITYINTERACTIONEFFECT_ONLEVELPREPARE_OFFSET UNITYSDK_OFFSET(0xAF8DC90)
#define MIHOYO_HYG_NEWTASK_HIDEENTITYINTERACTIONEFFECT_RESOLVETARGET_OFFSET UNITYSDK_OFFSET(0xAF8E1A0)
#define MIHOYO_HYG_NEWTASK_HIDEENTITYINTERACTIONEFFECT_REVERT_1_OFFSET UNITYSDK_OFFSET(0xAF8DE20)
#define MIHOYO_HYG_NEWTASK_HIDEENTITYINTERACTIONEFFECT_REVERT_OFFSET UNITYSDK_OFFSET(0xAF8DD30)
#define MIHOYO_HYG_NEWTASK_HIDEENTITYINTERACTIONEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0xAF8DE10)
#define MIHOYO_HYG_NEWTASK_HIDEENTITYINTERACTIONEFFECT___IFIXBASEPROXY_EXECUTE_OFFSET UNITYSDK_OFFSET(0xAF8D7F0)
#define MIHOYO_HYG_NEWTASK_HIDEENTITYINTERACTIONEFFECT___IFIXBASEPROXY_REVERT_OFFSET UNITYSDK_OFFSET(0xAF8E440)

namespace miHoYo::HYG::NewTask
{
	inline static constexpr unsigned int HideEntityInteractionEffect_TypeDefinitionIndex = 5677;

	class HideEntityInteractionEffect : public ::miHoYo::HYG::NewTask::ReversibleClientEffect
	{
	public:
		::miHoYo::HYG::DataSharing::ConfigVarContext* _cachedContext; // 0x10
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* targetEntity; // 0x18
		::System::Action* _onLevelPrepare; // 0x20
		::miHoYo::HYG::Entities::Entity _cachedSelfEntity; // 0x28
		::miHoYo::HYG::GameplayTags::GameplayTag interactionTag; // 0x38
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::Entity _cachedTarget; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_HIDEENTITYINTERACTIONEFFECT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Execute(::miHoYo::HYG::Entities::Entity BB578268137759BE, ::miHoYo::HYG::DataSharing::ConfigVarContext* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_HIDEENTITYINTERACTIONEFFECT___IFIXBASEPROXY_EXECUTE_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void Execute(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_HIDEENTITYINTERACTIONEFFECT_EXECUTE_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_HIDEENTITYINTERACTIONEFFECT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnLevelPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_HIDEENTITYINTERACTIONEFFECT_ONLEVELPREPARE_OFFSET))(this);
		}

		::System::Void Revert(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_HIDEENTITYINTERACTIONEFFECT_REVERT_OFFSET))(this, EE32B1CCBFAD5A5B, EFF8DE3240CAF48C);
		}

		::System::Void Revert_1(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_HIDEENTITYINTERACTIONEFFECT_REVERT_1_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Void ApplyEffect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_HIDEENTITYINTERACTIONEFFECT_APPLYEFFECT_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity ResolveTarget(::miHoYo::HYG::Entities::Entity AF53E9493BA912A2)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_HIDEENTITYINTERACTIONEFFECT_RESOLVETARGET_OFFSET))(this, AF53E9493BA912A2);
		}

		::System::Void __iFixBaseProxy_Revert(::miHoYo::HYG::Entities::Entity BB578268137759BE, ::miHoYo::HYG::DataSharing::ConfigVarContext* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_HIDEENTITYINTERACTIONEFFECT___IFIXBASEPROXY_REVERT_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void Execute_1(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_HIDEENTITYINTERACTIONEFFECT_EXECUTE_1_OFFSET))(this, EE32B1CCBFAD5A5B, EFF8DE3240CAF48C);
		}
	};
}
