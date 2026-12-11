#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameScenePreparation_Stage.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_GAMESCENEPREPARATION_BDCDE23652C49EDA_A2A07009606FEC3C_1_OFFSET UNITYSDK_OFFSET(0xA8E5240)
#define MIHOYO_HYG_GAMESCENEPREPARATION_BDCDE23652C49EDA_A2A07009606FEC3C_OFFSET UNITYSDK_OFFSET(0xA8C9940)
#define MIHOYO_HYG_GAMESCENEPREPARATION_BDCDE23652C49EDA_E12B5BC694D1978B_OFFSET UNITYSDK_OFFSET(0xA8E51A0)
#define MIHOYO_HYG_GAMESCENEPREPARATION_BDCDE23652C49EDA_E7D41DB8C485A915_OFFSET UNITYSDK_OFFSET(0xA8E4E30)
#define MIHOYO_HYG_GAMESCENEPREPARATION_BDCDE23652C49EDA_FA48A07FA3B5EE50_OFFSET UNITYSDK_OFFSET(0xA8E4C10)
#define MIHOYO_HYG_GAMESCENEPREPARATION_BDCDE23652C49EDA__CTOR_OFFSET UNITYSDK_OFFSET(0xA8C9870)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameScenePreparation_BDCDE23652C49EDA_TypeDefinitionIndex = 3500;

	class GameScenePreparation_BDCDE23652C49EDA : public ::miHoYo::HYG::GameScenePreparation_Stage
	{
	public:
		::System::Collections::Generic::List_1<::System::Boolean>* E3DF06D7B8F51F47; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* B01D20AA14C00426; // 0x28
		::System::Int32 E9C38A2C95C59478; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_BDCDE23652C49EDA__CTOR_OFFSET))(this);
		}

		::System::Void FA48A07FA3B5EE50()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_BDCDE23652C49EDA_FA48A07FA3B5EE50_OFFSET))(this);
		}

		::System::Boolean E7D41DB8C485A915()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_BDCDE23652C49EDA_E7D41DB8C485A915_OFFSET))(this);
		}

		::System::Void E12B5BC694D1978B()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_BDCDE23652C49EDA_E12B5BC694D1978B_OFFSET))(this);
		}

		::miHoYo::HYG::GameScenePreparation_BDCDE23652C49EDA* A2A07009606FEC3C(::System::Collections::Generic::IEnumerable_1<::System::Object*>* F7A4DE943E6D5495)
		{
			return ((::miHoYo::HYG::GameScenePreparation_BDCDE23652C49EDA*(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_BDCDE23652C49EDA_A2A07009606FEC3C_OFFSET))(this, F7A4DE943E6D5495);
		}

		::miHoYo::HYG::GameScenePreparation_BDCDE23652C49EDA* A2A07009606FEC3C_1(::miHoYo::HYG::GameScenePreparation_Stage* B419F9428D2BF167)
		{
			return ((::miHoYo::HYG::GameScenePreparation_BDCDE23652C49EDA*(*)(::PVOID, ::miHoYo::HYG::GameScenePreparation_Stage*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_BDCDE23652C49EDA_A2A07009606FEC3C_1_OFFSET))(this, B419F9428D2BF167);
		}
	};
}
