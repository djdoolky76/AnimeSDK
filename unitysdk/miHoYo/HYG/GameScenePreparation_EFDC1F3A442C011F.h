#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameScenePreparation_Stage.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_GAMESCENEPREPARATION_EFDC1F3A442C011F_A2A07009606FEC3C_1_OFFSET UNITYSDK_OFFSET(0xA8D2250)
#define MIHOYO_HYG_GAMESCENEPREPARATION_EFDC1F3A442C011F_A2A07009606FEC3C_OFFSET UNITYSDK_OFFSET(0xA8D2B60)
#define MIHOYO_HYG_GAMESCENEPREPARATION_EFDC1F3A442C011F_E12B5BC694D1978B_OFFSET UNITYSDK_OFFSET(0xA8D2980)
#define MIHOYO_HYG_GAMESCENEPREPARATION_EFDC1F3A442C011F_E7D41DB8C485A915_OFFSET UNITYSDK_OFFSET(0xA8D2500)
#define MIHOYO_HYG_GAMESCENEPREPARATION_EFDC1F3A442C011F_FA48A07FA3B5EE50_OFFSET UNITYSDK_OFFSET(0xA8D23E0)
#define MIHOYO_HYG_GAMESCENEPREPARATION_EFDC1F3A442C011F__CTOR_OFFSET UNITYSDK_OFFSET(0xA8C9EE0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameScenePreparation_EFDC1F3A442C011F_TypeDefinitionIndex = 3437;

	class GameScenePreparation_EFDC1F3A442C011F : public ::miHoYo::HYG::GameScenePreparation_Stage
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* B01D20AA14C00426; // 0x20
		::System::Int32 EDACFA39E9FCF487; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_EFDC1F3A442C011F__CTOR_OFFSET))(this);
		}

		::System::Void FA48A07FA3B5EE50()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_EFDC1F3A442C011F_FA48A07FA3B5EE50_OFFSET))(this);
		}

		::System::Boolean E7D41DB8C485A915()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_EFDC1F3A442C011F_E7D41DB8C485A915_OFFSET))(this);
		}

		::System::Void E12B5BC694D1978B()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_EFDC1F3A442C011F_E12B5BC694D1978B_OFFSET))(this);
		}

		::miHoYo::HYG::GameScenePreparation_EFDC1F3A442C011F* A2A07009606FEC3C(::System::Collections::Generic::IEnumerable_1<::System::Object*>* F7A4DE943E6D5495)
		{
			return ((::miHoYo::HYG::GameScenePreparation_EFDC1F3A442C011F*(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_EFDC1F3A442C011F_A2A07009606FEC3C_OFFSET))(this, F7A4DE943E6D5495);
		}

		::miHoYo::HYG::GameScenePreparation_EFDC1F3A442C011F* A2A07009606FEC3C_1(::miHoYo::HYG::GameScenePreparation_Stage* B419F9428D2BF167)
		{
			return ((::miHoYo::HYG::GameScenePreparation_EFDC1F3A442C011F*(*)(::PVOID, ::miHoYo::HYG::GameScenePreparation_Stage*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_EFDC1F3A442C011F_A2A07009606FEC3C_1_OFFSET))(this, B419F9428D2BF167);
		}
	};
}
