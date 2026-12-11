#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_CALCULATEPERCENTAGEFORCONFIGS_OFFSET UNITYSDK_OFFSET(0xB93F300)
#define MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB93F190)
#define MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_SETALLMATERIALSTOFULL_OFFSET UNITYSDK_OFFSET(0xB93E840)
#define MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_SETCONSTRUCTIONANIMATION_OFFSET UNITYSDK_OFFSET(0xB93EF60)
#define MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_UPDATEMATERIALPERCENTAGES_OFFSET UNITYSDK_OFFSET(0xB93F000)
#define MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_UPDATESPAWNERPERCENTAGES_OFFSET UNITYSDK_OFFSET(0xB93E9F0)
#define MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xB93F600)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BuildingMaterialManageTool_TypeDefinitionIndex = 9505;

	class BuildingMaterialManageTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* _spawnerMappings; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* _hammerObjects; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL__CTOR_OFFSET))(this);
		}

		::System::Void SetAllMaterialsToFull(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* B3783D255DC3C6F1, ::System::Boolean AF8C3D2A82770F6D, ::System::Action* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_SETALLMATERIALSTOFULL_OFFSET))(this, B3783D255DC3C6F1, AF8C3D2A82770F6D, AC076349D84DE1D2);
		}

		::System::Void SetConstructionAnimation(::System::Boolean AC7B37BD71D05A5B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_SETCONSTRUCTIONANIMATION_OFFSET))(this, AC7B37BD71D05A5B);
		}

		::System::Void UpdateMaterialPercentages(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* FE5340BD4E6C787F, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* B3783D255DC3C6F1, ::System::Boolean AF8C3D2A82770F6D, ::System::Action* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_UPDATEMATERIALPERCENTAGES_OFFSET))(this, FE5340BD4E6C787F, B3783D255DC3C6F1, AF8C3D2A82770F6D, AC076349D84DE1D2);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_ONDISABLE_OFFSET))(this);
		}

		::System::Void UpdateSpawnerPercentages(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* B3783D255DC3C6F1, ::System::Boolean AF8C3D2A82770F6D, ::System::Func_2<::System::Object*, ::System::Single>* F9F08B4DC1F45594, ::System::Action* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*, ::System::Boolean, ::System::Func_2<::System::Object*, ::System::Single>*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_UPDATESPAWNERPERCENTAGES_OFFSET))(this, B3783D255DC3C6F1, AF8C3D2A82770F6D, F9F08B4DC1F45594, AC076349D84DE1D2);
		}

		::System::Single CalculatePercentageForConfigs(::System::Collections::Generic::List_1<::System::UInt32>* F4E33F5882BF1D1D, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* FE5340BD4E6C787F, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* B3783D255DC3C6F1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_CALCULATEPERCENTAGEFORCONFIGS_OFFSET))(this, F4E33F5882BF1D1D, FE5340BD4E6C787F, B3783D255DC3C6F1);
		}
	};
}
