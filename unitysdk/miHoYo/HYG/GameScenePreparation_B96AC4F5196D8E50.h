#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AAC1A2196176301B.h"
#include "unitysdk/miHoYo/HYG/GameScenePreparation_Stage.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_GAMESCENEPREPARATION_B96AC4F5196D8E50_E12B5BC694D1978B_OFFSET UNITYSDK_OFFSET(0xA8E34D0)
#define MIHOYO_HYG_GAMESCENEPREPARATION_B96AC4F5196D8E50_E7D41DB8C485A915_OFFSET UNITYSDK_OFFSET(0xA8E3430)
#define MIHOYO_HYG_GAMESCENEPREPARATION_B96AC4F5196D8E50_FA48A07FA3B5EE50_OFFSET UNITYSDK_OFFSET(0xA8E3220)
#define MIHOYO_HYG_GAMESCENEPREPARATION_B96AC4F5196D8E50__CCTOR_OFFSET UNITYSDK_OFFSET(0xA8E3570)
#define MIHOYO_HYG_GAMESCENEPREPARATION_B96AC4F5196D8E50__CTOR_OFFSET UNITYSDK_OFFSET(0xA8CD970)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameScenePreparation_B96AC4F5196D8E50_TypeDefinitionIndex = 3494;

	class GameScenePreparation_B96AC4F5196D8E50 : public ::miHoYo::HYG::GameScenePreparation_Stage
	{
	public:
		static ::System::Collections::Generic::List_1<::AAC1A2196176301B>** StaticGet_A97D290F8F22DB05()
		{
			return (::System::Collections::Generic::List_1<::AAC1A2196176301B>**)Il2CppClass::FromTypeDefinitionIndex(GameScenePreparation_B96AC4F5196D8E50_TypeDefinitionIndex)->GetStaticField(0xAB50, 2);
		}
		static ::System::Boolean* StaticGet_ECEF4603DA56324F()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GameScenePreparation_B96AC4F5196D8E50_TypeDefinitionIndex)->GetStaticField(0x778C, 1);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_B96AC4F5196D8E50__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_B96AC4F5196D8E50__CCTOR_OFFSET))();
		}

		::System::Void FA48A07FA3B5EE50()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_B96AC4F5196D8E50_FA48A07FA3B5EE50_OFFSET))(this);
		}

		::System::Boolean E7D41DB8C485A915()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_B96AC4F5196D8E50_E7D41DB8C485A915_OFFSET))(this);
		}

		::System::Void E12B5BC694D1978B()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_B96AC4F5196D8E50_E12B5BC694D1978B_OFFSET))(this);
		}
	};
}
