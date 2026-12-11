#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class F08FF315EBD6E62D;
namespace miHoYo::HYG::Entities { class HoldableTrainInteractionButtonMode; }
namespace miHoYo::HYG::Entities { class TrainGameCfg; }

#define MIHOYO_HYG_ENTITIES_TRAININTERACTIONBUTTONRULECONDITION_EVALUATE_OFFSET UNITYSDK_OFFSET(0x9FF5120)
#define MIHOYO_HYG_ENTITIES_TRAININTERACTIONBUTTONRULECONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9FF5080)
#define MIHOYO_HYG_ENTITIES_TRAININTERACTIONBUTTONRULECONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0x9FF5200)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TrainInteractionButtonRuleCondition_TypeDefinitionIndex = 23633;

	class TrainInteractionButtonRuleCondition : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRAININTERACTIONBUTTONRULECONDITION__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRAININTERACTIONBUTTONRULECONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean Evaluate(::F08FF315EBD6E62D*& F0F6F3F0541E783C, ::miHoYo::HYG::Entities::TrainGameCfg*& A9FF222B598023D1, ::miHoYo::HYG::Entities::HoldableTrainInteractionButtonMode*& E3ABE37CFC60599D, ::System::UInt64& A4BB8A870CDE862F, ::System::UInt64& AFF9B9251FE12265, ::System::UInt64& E436AE464A35D3CF)
		{
			return ((::System::Boolean(*)(::PVOID, ::F08FF315EBD6E62D*&, ::miHoYo::HYG::Entities::TrainGameCfg*&, ::miHoYo::HYG::Entities::HoldableTrainInteractionButtonMode*&, ::System::UInt64&, ::System::UInt64&, ::System::UInt64&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRAININTERACTIONBUTTONRULECONDITION_EVALUATE_OFFSET))(this, F0F6F3F0541E783C, A9FF222B598023D1, E3ABE37CFC60599D, A4BB8A870CDE862F, AFF9B9251FE12265, E436AE464A35D3CF);
		}
	};
}
