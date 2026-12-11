#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/ClientTriggerBase.h"
#include "unitysdk/miHoYo/HYG/GameSceneLoadingStatus.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI { class NpcAffairTrigger; }

#define MIHOYO_HYG_AI_CLIENTTRIGGERGOPLAYERHOME_DES_OFFSET UNITYSDK_OFFSET(0xB90A250)
#define MIHOYO_HYG_AI_CLIENTTRIGGERGOPLAYERHOME_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB90A520)
#define MIHOYO_HYG_AI_CLIENTTRIGGERGOPLAYERHOME_INIT_OFFSET UNITYSDK_OFFSET(0xB909F40)
#define MIHOYO_HYG_AI_CLIENTTRIGGERGOPLAYERHOME_ONSCENELOADINGSTATUSCHANGED_OFFSET UNITYSDK_OFFSET(0xB90A190)
#define MIHOYO_HYG_AI_CLIENTTRIGGERGOPLAYERHOME_TRYTRIGGER_OFFSET UNITYSDK_OFFSET(0xB909970)
#define MIHOYO_HYG_AI_CLIENTTRIGGERGOPLAYERHOME__CTOR_OFFSET UNITYSDK_OFFSET(0xB909900)
#define MIHOYO_HYG_AI_CLIENTTRIGGERGOPLAYERHOME__TRYTRIGGER_B__5_0_OFFSET UNITYSDK_OFFSET(0xB909F30)
#define MIHOYO_HYG_AI_CLIENTTRIGGERGOPLAYERHOME___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB90A180)
#define MIHOYO_HYG_AI_CLIENTTRIGGERGOPLAYERHOME___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xB909960)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int ClientTriggerGoPlayerHome_TypeDefinitionIndex = 9438;

	class ClientTriggerGoPlayerHome : public ::miHoYo::HYG::AI::ClientTriggerBase
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt64>* _doorList; // 0x20
		::System::Single time; // 0x28
		::System::Int32 _timer; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERGOPLAYERHOME__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Init(::miHoYo::HYG::AI::NpcAffairTrigger* BB578268137759BE, ::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERGOPLAYERHOME___IFIXBASEPROXY_INIT_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void TryTrigger(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERGOPLAYERHOME_TRYTRIGGER_OFFSET))(this, E15E6FFE3340D730);
		}

		::System::Void _TryTrigger_b__5_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERGOPLAYERHOME__TRYTRIGGER_B__5_0_OFFSET))(this);
		}

		::System::Void Init(::miHoYo::HYG::AI::NpcAffairTrigger* E85323CF2D84D60D, ::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>* ADC88F0DDBBE0FFA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERGOPLAYERHOME_INIT_OFFSET))(this, E85323CF2D84D60D, ADC88F0DDBBE0FFA);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERGOPLAYERHOME___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnSceneLoadingStatusChanged(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::miHoYo::HYG::GameSceneLoadingStatus FB89C10837F187B4, ::miHoYo::HYG::GameSceneLoadingStatus FDE68ECA2AA7FCD4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneAccessor, ::miHoYo::HYG::GameSceneLoadingStatus, ::miHoYo::HYG::GameSceneLoadingStatus))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERGOPLAYERHOME_ONSCENELOADINGSTATUSCHANGED_OFFSET))(this, E15E6FFE3340D730, FB89C10837F187B4, FDE68ECA2AA7FCD4);
		}

		::System::Void Des()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERGOPLAYERHOME_DES_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERGOPLAYERHOME_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
