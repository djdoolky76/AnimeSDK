#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/TrainInteractionButtonMode.h"

class F08FF315EBD6E62D;
namespace miHoYo::HYG::Entities { class TrainGameCfg; }

#define MIHOYO_HYG_ENTITIES_SHOWATTAILTRAININTERACTIONBUTTONMODE_DO_OFFSET UNITYSDK_OFFSET(0xCC373C0)
#define MIHOYO_HYG_ENTITIES_SHOWATTAILTRAININTERACTIONBUTTONMODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCC375B0)
#define MIHOYO_HYG_ENTITIES_SHOWATTAILTRAININTERACTIONBUTTONMODE___IFIXBASEPROXY_DO_OFFSET UNITYSDK_OFFSET(0xCC375A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ShowAtTailTrainInteractionButtonMode_TypeDefinitionIndex = 15733;

	class ShowAtTailTrainInteractionButtonMode : public ::miHoYo::HYG::Entities::TrainInteractionButtonMode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SHOWATTAILTRAININTERACTIONBUTTONMODE__CTOR_OFFSET))(this);
		}

		::System::Void Do(::F08FF315EBD6E62D*& F0F6F3F0541E783C, ::miHoYo::HYG::Entities::TrainGameCfg*& A9FF222B598023D1, ::System::UInt64& AFF9B9251FE12265, ::System::UInt32& EB5BF9D1C0114CF6, ::System::UInt64& A4BB8A870CDE862F, ::System::Boolean& B2C4E7D018C1036D)
		{
			return ((::System::Void(*)(::PVOID, ::F08FF315EBD6E62D*&, ::miHoYo::HYG::Entities::TrainGameCfg*&, ::System::UInt64&, ::System::UInt32&, ::System::UInt64&, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SHOWATTAILTRAININTERACTIONBUTTONMODE_DO_OFFSET))(this, F0F6F3F0541E783C, A9FF222B598023D1, AFF9B9251FE12265, EB5BF9D1C0114CF6, A4BB8A870CDE862F, B2C4E7D018C1036D);
		}

		::System::Void __iFixBaseProxy_Do(::F08FF315EBD6E62D*& BB578268137759BE, ::miHoYo::HYG::Entities::TrainGameCfg*& E69A57FE9294A46A, ::System::UInt64& F2529F2A3B190D25, ::System::UInt32& AB3BFA0B2253C364, ::System::UInt64& FEAE490A0226FEFD, ::System::Boolean& EDEA1BF655691072)
		{
			return ((::System::Void(*)(::PVOID, ::F08FF315EBD6E62D*&, ::miHoYo::HYG::Entities::TrainGameCfg*&, ::System::UInt64&, ::System::UInt32&, ::System::UInt64&, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SHOWATTAILTRAININTERACTIONBUTTONMODE___IFIXBASEPROXY_DO_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25, AB3BFA0B2253C364, FEAE490A0226FEFD, EDEA1BF655691072);
		}
	};
}
