#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/ClientTriggerBase.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace miHoYo::HYG::AI { class NpcAffairConfig; }
namespace miHoYo::HYG::AI { class NpcAffairTrigger; }
namespace miHoYo::HYG::Entities { class NPCLogicData; }

#define MIHOYO_HYG_AI_CLIENTTRIGGERONTALK_DES_OFFSET UNITYSDK_OFFSET(0xC23AC30)
#define MIHOYO_HYG_AI_CLIENTTRIGGERONTALK_FILER_OFFSET UNITYSDK_OFFSET(0xC23A980)
#define MIHOYO_HYG_AI_CLIENTTRIGGERONTALK_GET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0xC23A970)
#define MIHOYO_HYG_AI_CLIENTTRIGGERONTALK_INIT_OFFSET UNITYSDK_OFFSET(0xC23AD50)
#define MIHOYO_HYG_AI_CLIENTTRIGGERONTALK_ONPERFORMTRIGGERALLOCATEAFFAIRREQ_OFFSET UNITYSDK_OFFSET(0xC23AA70)
#define MIHOYO_HYG_AI_CLIENTTRIGGERONTALK__CTOR_OFFSET UNITYSDK_OFFSET(0xC23AA60)
#define MIHOYO_HYG_AI_CLIENTTRIGGERONTALK___IFIXBASEPROXY_FILER_OFFSET UNITYSDK_OFFSET(0xC23AE90)
#define MIHOYO_HYG_AI_CLIENTTRIGGERONTALK___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xC23AA50)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int ClientTriggerOnTalk_TypeDefinitionIndex = 12038;

	class ClientTriggerOnTalk : public ::miHoYo::HYG::AI::ClientTriggerBase
	{
	public:
		::System::UInt32 _npcConfigId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERONTALK__CTOR_OFFSET))(this);
		}

		::System::UInt32 get_npcConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERONTALK_GET_NPCCONFIGID_OFFSET))(this);
		}

		::System::Boolean Filer(::miHoYo::HYG::AI::NpcAffairConfig* A9FF222B598023D1, ::miHoYo::HYG::Entities::NPCLogicData* FC2464199B4C99B0)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AI::NpcAffairConfig*, ::miHoYo::HYG::Entities::NPCLogicData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERONTALK_FILER_OFFSET))(this, A9FF222B598023D1, FC2464199B4C99B0);
		}

		::System::Void __iFixBaseProxy_Init(::miHoYo::HYG::AI::NpcAffairTrigger* BB578268137759BE, ::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERONTALK___IFIXBASEPROXY_INIT_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void OnPerformTriggerAllocateAffairReq(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERONTALK_ONPERFORMTRIGGERALLOCATEAFFAIRREQ_OFFSET))(this, A798D77589A1327C);
		}

		::System::Void Des()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERONTALK_DES_OFFSET))(this);
		}

		::System::Void Init(::miHoYo::HYG::AI::NpcAffairTrigger* E85323CF2D84D60D, ::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>* ADC88F0DDBBE0FFA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERONTALK_INIT_OFFSET))(this, E85323CF2D84D60D, ADC88F0DDBBE0FFA);
		}

		::System::Boolean __iFixBaseProxy_Filer(::miHoYo::HYG::AI::NpcAffairConfig* BB578268137759BE, ::miHoYo::HYG::Entities::NPCLogicData* E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AI::NpcAffairConfig*, ::miHoYo::HYG::Entities::NPCLogicData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERONTALK___IFIXBASEPROXY_FILER_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}
	};
}
