#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/NewTask/ReversibleClientEffect.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class Action; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_NEWTASK_WATCHAFFAIRNPCPRESENCEEFFECT_CHECKPRESENCE_OFFSET UNITYSDK_OFFSET(0xCC5C050)
#define MIHOYO_HYG_NEWTASK_WATCHAFFAIRNPCPRESENCEEFFECT_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0xCC5C720)
#define MIHOYO_HYG_NEWTASK_WATCHAFFAIRNPCPRESENCEEFFECT_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCC5C670)
#define MIHOYO_HYG_NEWTASK_WATCHAFFAIRNPCPRESENCEEFFECT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC5C5C0)
#define MIHOYO_HYG_NEWTASK_WATCHAFFAIRNPCPRESENCEEFFECT_ONLEVELPREPARE_OFFSET UNITYSDK_OFFSET(0xCC5C450)
#define MIHOYO_HYG_NEWTASK_WATCHAFFAIRNPCPRESENCEEFFECT_ONNPCSCENECHANGED_OFFSET UNITYSDK_OFFSET(0xCC5BF80)
#define MIHOYO_HYG_NEWTASK_WATCHAFFAIRNPCPRESENCEEFFECT_REVERT_OFFSET UNITYSDK_OFFSET(0xCC5C4F0)
#define MIHOYO_HYG_NEWTASK_WATCHAFFAIRNPCPRESENCEEFFECT_STOPWATCH_OFFSET UNITYSDK_OFFSET(0xCC5C2A0)
#define MIHOYO_HYG_NEWTASK_WATCHAFFAIRNPCPRESENCEEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0xCC5C290)
#define MIHOYO_HYG_NEWTASK_WATCHAFFAIRNPCPRESENCEEFFECT___IFIXBASEPROXY_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCC5C5A0)

namespace miHoYo::HYG::NewTask
{
	inline static constexpr unsigned int WatchAffairNpcPresenceEffect_TypeDefinitionIndex = 15777;

	class WatchAffairNpcPresenceEffect : public ::miHoYo::HYG::NewTask::ReversibleClientEffect
	{
	public:
		::System::Action* _onLevelPrepare; // 0x10
		::System::Action_3<::System::UInt32, ::System::UInt32, ::System::UInt64>* _onNpcSceneChanged; // 0x18
		::System::UInt32 _npcId; // 0x20
		::System::UInt32 _affairId; // 0x24
		::System::UInt32 toStepId; // 0x28
		::System::UInt32 _stepId; // 0x2C
		::System::Boolean _jumpRequested; // 0x30
		::System::Boolean _watching; // 0x31

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHAFFAIRNPCPRESENCEEFFECT__CTOR_OFFSET))(this);
		}

		::System::Void OnNpcSceneChanged(::System::UInt32 A798D77589A1327C, ::System::UInt32 B13BCF679282CF02, ::System::UInt64 B583E743274CE79C)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHAFFAIRNPCPRESENCEEFFECT_ONNPCSCENECHANGED_OFFSET))(this, A798D77589A1327C, B13BCF679282CF02, B583E743274CE79C);
		}

		::System::Void StopWatch()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHAFFAIRNPCPRESENCEEFFECT_STOPWATCH_OFFSET))(this);
		}

		::System::Void OnLevelPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHAFFAIRNPCPRESENCEEFFECT_ONLEVELPREPARE_OFFSET))(this);
		}

		::System::Void Revert(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHAFFAIRNPCPRESENCEEFFECT_REVERT_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Void CheckPresence()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHAFFAIRNPCPRESENCEEFFECT_CHECKPRESENCE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Execute(::miHoYo::HYG::Entities::Entity BB578268137759BE, ::miHoYo::HYG::DataSharing::ConfigVarContext* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHAFFAIRNPCPRESENCEEFFECT___IFIXBASEPROXY_EXECUTE_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHAFFAIRNPCPRESENCEEFFECT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Execute(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHAFFAIRNPCPRESENCEEFFECT_EXECUTE_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Void Execute_1(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHAFFAIRNPCPRESENCEEFFECT_EXECUTE_1_OFFSET))(this, EE32B1CCBFAD5A5B, EFF8DE3240CAF48C);
		}
	};
}
