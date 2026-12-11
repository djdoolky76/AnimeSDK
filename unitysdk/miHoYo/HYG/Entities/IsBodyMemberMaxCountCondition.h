#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/TrainInteractionButtonRuleCondition.h"

class F08FF315EBD6E62D;
namespace miHoYo::HYG::Entities { class HoldableTrainInteractionButtonMode; }
namespace miHoYo::HYG::Entities { class TrainGameCfg; }

#define MIHOYO_HYG_ENTITIES_ISBODYMEMBERMAXCOUNTCONDITION_EVALUATE_OFFSET UNITYSDK_OFFSET(0x9897440)
#define MIHOYO_HYG_ENTITIES_ISBODYMEMBERMAXCOUNTCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0x9897420)
#define MIHOYO_HYG_ENTITIES_ISBODYMEMBERMAXCOUNTCONDITION___IFIXBASEPROXY_EVALUATE_OFFSET UNITYSDK_OFFSET(0x9897430)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int IsBodyMemberMaxCountCondition_TypeDefinitionIndex = 21956;

	class IsBodyMemberMaxCountCondition : public ::miHoYo::HYG::Entities::TrainInteractionButtonRuleCondition
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ISBODYMEMBERMAXCOUNTCONDITION__CTOR_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_Evaluate(::F08FF315EBD6E62D*& BB578268137759BE, ::miHoYo::HYG::Entities::TrainGameCfg*& E69A57FE9294A46A, ::miHoYo::HYG::Entities::HoldableTrainInteractionButtonMode*& F2529F2A3B190D25, ::System::UInt64& AB3BFA0B2253C364, ::System::UInt64& FEAE490A0226FEFD, ::System::UInt64& EDEA1BF655691072)
		{
			return ((::System::Boolean(*)(::PVOID, ::F08FF315EBD6E62D*&, ::miHoYo::HYG::Entities::TrainGameCfg*&, ::miHoYo::HYG::Entities::HoldableTrainInteractionButtonMode*&, ::System::UInt64&, ::System::UInt64&, ::System::UInt64&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ISBODYMEMBERMAXCOUNTCONDITION___IFIXBASEPROXY_EVALUATE_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25, AB3BFA0B2253C364, FEAE490A0226FEFD, EDEA1BF655691072);
		}

		::System::Boolean Evaluate(::F08FF315EBD6E62D*& F0F6F3F0541E783C, ::miHoYo::HYG::Entities::TrainGameCfg*& A9FF222B598023D1, ::miHoYo::HYG::Entities::HoldableTrainInteractionButtonMode*& B08EB357CD3272F1, ::System::UInt64& A4BB8A870CDE862F, ::System::UInt64& AFF9B9251FE12265, ::System::UInt64& E436AE464A35D3CF)
		{
			return ((::System::Boolean(*)(::PVOID, ::F08FF315EBD6E62D*&, ::miHoYo::HYG::Entities::TrainGameCfg*&, ::miHoYo::HYG::Entities::HoldableTrainInteractionButtonMode*&, ::System::UInt64&, ::System::UInt64&, ::System::UInt64&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ISBODYMEMBERMAXCOUNTCONDITION_EVALUATE_OFFSET))(this, F0F6F3F0541E783C, A9FF222B598023D1, B08EB357CD3272F1, A4BB8A870CDE862F, AFF9B9251FE12265, E436AE464A35D3CF);
		}
	};
}
