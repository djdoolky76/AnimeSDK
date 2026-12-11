#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/ClientTriggerBase.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace miHoYo::HYG::AI { class NpcAffairTrigger; }

#define MIHOYO_HYG_AI_CLIENTTRIGGERLOGIN_DES_OFFSET UNITYSDK_OFFSET(0xA6F3080)
#define MIHOYO_HYG_AI_CLIENTTRIGGERLOGIN_INIT_OFFSET UNITYSDK_OFFSET(0xA6F3120)
#define MIHOYO_HYG_AI_CLIENTTRIGGERLOGIN__CTOR_OFFSET UNITYSDK_OFFSET(0xA6F31F0)
#define MIHOYO_HYG_AI_CLIENTTRIGGERLOGIN___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xA6F3070)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int ClientTriggerLogin_TypeDefinitionIndex = 25782;

	class ClientTriggerLogin : public ::miHoYo::HYG::AI::ClientTriggerBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERLOGIN__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Init(::miHoYo::HYG::AI::NpcAffairTrigger* BB578268137759BE, ::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERLOGIN___IFIXBASEPROXY_INIT_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void Des()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERLOGIN_DES_OFFSET))(this);
		}

		::System::Void Init(::miHoYo::HYG::AI::NpcAffairTrigger* E85323CF2D84D60D, ::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>* ADC88F0DDBBE0FFA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERLOGIN_INIT_OFFSET))(this, E85323CF2D84D60D, ADC88F0DDBBE0FFA);
		}
	};
}
