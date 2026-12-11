#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/ClientTriggerBase.h"
#include "unitysdk/miHoYo/HYG/GameSceneLoadingStatus.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace miHoYo::HYG::AI { class NpcAffairTrigger; }

#define MIHOYO_HYG_AI_CLIENTTRIGGERGO2_DES_OFFSET UNITYSDK_OFFSET(0x8825A30)
#define MIHOYO_HYG_AI_CLIENTTRIGGERGO2_INIT_OFFSET UNITYSDK_OFFSET(0x8825E50)
#define MIHOYO_HYG_AI_CLIENTTRIGGERGO2_ONSCENELOADINGSTATUSCHANGED_OFFSET UNITYSDK_OFFSET(0x8825C60)
#define MIHOYO_HYG_AI_CLIENTTRIGGERGO2_TRYTRIGGER_OFFSET UNITYSDK_OFFSET(0x8825D20)
#define MIHOYO_HYG_AI_CLIENTTRIGGERGO2__CTOR_OFFSET UNITYSDK_OFFSET(0x8825C50)
#define MIHOYO_HYG_AI_CLIENTTRIGGERGO2___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0x8826090)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int ClientTriggerGo2_TypeDefinitionIndex = 19325;

	class ClientTriggerGo2 : public ::miHoYo::HYG::AI::ClientTriggerBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERGO2__CTOR_OFFSET))(this);
		}

		::System::Void Des()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERGO2_DES_OFFSET))(this);
		}

		::System::Void OnSceneLoadingStatusChanged(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::miHoYo::HYG::GameSceneLoadingStatus FB89C10837F187B4, ::miHoYo::HYG::GameSceneLoadingStatus FDE68ECA2AA7FCD4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneAccessor, ::miHoYo::HYG::GameSceneLoadingStatus, ::miHoYo::HYG::GameSceneLoadingStatus))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERGO2_ONSCENELOADINGSTATUSCHANGED_OFFSET))(this, E15E6FFE3340D730, FB89C10837F187B4, FDE68ECA2AA7FCD4);
		}

		::System::Void TryTrigger(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERGO2_TRYTRIGGER_OFFSET))(this, E15E6FFE3340D730);
		}

		::System::Void Init(::miHoYo::HYG::AI::NpcAffairTrigger* E85323CF2D84D60D, ::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>* ADC88F0DDBBE0FFA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERGO2_INIT_OFFSET))(this, E85323CF2D84D60D, ADC88F0DDBBE0FFA);
		}

		::System::Void __iFixBaseProxy_Init(::miHoYo::HYG::AI::NpcAffairTrigger* BB578268137759BE, ::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERGO2___IFIXBASEPROXY_INIT_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}
	};
}
