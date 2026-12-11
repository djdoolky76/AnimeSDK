#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LUCAHEART_GETEQUIPEDLUCABYEFFECTID_OFFSET UNITYSDK_OFFSET(0x995C530)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LUCAHEART_ISLUCAEFFECTEQUIP_OFFSET UNITYSDK_OFFSET(0x995C3E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_LucaHeart_TypeDefinitionIndex = 22104;

	class GameplayUtilities_LucaHeart : public ::System::Object
	{
	public:
		static ::System::Boolean IsLucaEffectEquip(::System::UInt32 EAF2C486A3A02537)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LUCAHEART_ISLUCAEFFECTEQUIP_OFFSET))(EAF2C486A3A02537);
		}

		static ::System::Void GetEquipedLucaByEffectId(::System::Collections::Generic::IList_1<::System::UInt32>* F846B53F2831829D, ::System::UInt32 EAF2C486A3A02537)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IList_1<::System::UInt32>*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LUCAHEART_GETEQUIPEDLUCABYEFFECTID_OFFSET))(F846B53F2831829D, EAF2C486A3A02537);
		}
	};
}
