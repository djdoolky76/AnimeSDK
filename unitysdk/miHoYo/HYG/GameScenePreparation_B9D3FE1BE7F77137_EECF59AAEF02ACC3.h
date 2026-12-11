#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class FinishBeginPlayRsp; }
namespace miHoYo::HYG { class GameScene; }

#define MIHOYO_HYG_GAMESCENEPREPARATION_B9D3FE1BE7F77137_EECF59AAEF02ACC3_F527F7267F631A82_OFFSET UNITYSDK_OFFSET(0xA8E0DA0)
#define MIHOYO_HYG_GAMESCENEPREPARATION_B9D3FE1BE7F77137_EECF59AAEF02ACC3__CTOR_OFFSET UNITYSDK_OFFSET(0xA8E0760)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameScenePreparation_B9D3FE1BE7F77137_EECF59AAEF02ACC3_TypeDefinitionIndex = 3485;

	class GameScenePreparation_B9D3FE1BE7F77137_EECF59AAEF02ACC3 : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameScene* B3ED12F02AF4E1A6; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_B9D3FE1BE7F77137_EECF59AAEF02ACC3__CTOR_OFFSET))(this);
		}

		::System::Void F527F7267F631A82(::Proto::FinishBeginPlayRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishBeginPlayRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_B9D3FE1BE7F77137_EECF59AAEF02ACC3_F527F7267F631A82_OFFSET))(this, B211F7802949BF11);
		}
	};
}
