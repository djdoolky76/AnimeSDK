#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/ClientTriggerBase.h"

namespace Proto { class Item; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace miHoYo::HYG::AI { class NpcAffairConfig; }
namespace miHoYo::HYG::AI { class NpcAffairTrigger; }
namespace miHoYo::HYG::Entities { class NPCLogicData; }

#define A36D21BB06D80469_A9A2D13AE752C928_OFFSET UNITYSDK_OFFSET(0xCC82600)
#define A36D21BB06D80469_ABFFED013342CF5E_OFFSET UNITYSDK_OFFSET(0xCC82700)
#define A36D21BB06D80469_ACC3F10F5E9B6737_OFFSET UNITYSDK_OFFSET(0xCC82FE0)
#define A36D21BB06D80469_B112785E6C04EC08_OFFSET UNITYSDK_OFFSET(0xCC83080)
#define A36D21BB06D80469_BADDD21668EA8F40_OFFSET UNITYSDK_OFFSET(0xCC826F0)
#define A36D21BB06D80469_ECB5FA68724DFE22_OFFSET UNITYSDK_OFFSET(0xCC826D0)
#define A36D21BB06D80469_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xCC831C0)
#define A36D21BB06D80469__CTOR_OFFSET UNITYSDK_OFFSET(0xCC826E0)

inline static constexpr unsigned int A36D21BB06D80469_TypeDefinitionIndex = 15862;

class A36D21BB06D80469 : public ::miHoYo::HYG::AI::ClientTriggerBase
{
public:
	::System::UInt64 F1AC4CEFA7D60FC5; // 0x20
	::System::UInt32 AA8727F5EAE23E4F; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A36D21BB06D80469__CTOR_OFFSET))(this);
	}

	::System::Void A9A2D13AE752C928(::Proto::Item* BFADF3D8BE4A3DE6)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + A36D21BB06D80469_A9A2D13AE752C928_OFFSET))(this, BFADF3D8BE4A3DE6);
	}

	::System::Boolean ECB5FA68724DFE22(::miHoYo::HYG::AI::NpcAffairConfig* BB578268137759BE, ::miHoYo::HYG::Entities::NPCLogicData* E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AI::NpcAffairConfig*, ::miHoYo::HYG::Entities::NPCLogicData*))((::PBYTE)hIl2Cpp + A36D21BB06D80469_ECB5FA68724DFE22_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void BADDD21668EA8F40(::miHoYo::HYG::AI::NpcAffairTrigger* BB578268137759BE, ::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>* E69A57FE9294A46A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + A36D21BB06D80469_BADDD21668EA8F40_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Boolean ABFFED013342CF5E(::miHoYo::HYG::AI::NpcAffairConfig* A9FF222B598023D1, ::miHoYo::HYG::Entities::NPCLogicData* FC2464199B4C99B0)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AI::NpcAffairConfig*, ::miHoYo::HYG::Entities::NPCLogicData*))((::PBYTE)hIl2Cpp + A36D21BB06D80469_ABFFED013342CF5E_OFFSET))(this, A9FF222B598023D1, FC2464199B4C99B0);
	}

	::System::UInt64 ACC3F10F5E9B6737()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + A36D21BB06D80469_ACC3F10F5E9B6737_OFFSET))(this);
	}

	::System::Void B112785E6C04EC08()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A36D21BB06D80469_B112785E6C04EC08_OFFSET))(this);
	}

	::System::Void F86C5D467503C278(::miHoYo::HYG::AI::NpcAffairTrigger* E85323CF2D84D60D, ::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>* ADC88F0DDBBE0FFA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + A36D21BB06D80469_F86C5D467503C278_OFFSET))(this, E85323CF2D84D60D, ADC88F0DDBBE0FFA);
	}
};
