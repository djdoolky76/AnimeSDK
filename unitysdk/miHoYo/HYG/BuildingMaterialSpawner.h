#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Action; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Coroutine; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_BUILDINGMATERIALSPAWNER_CALCULATEALTERNATELAYOUTSIZE_OFFSET UNITYSDK_OFFSET(0xCEBA350)
#define MIHOYO_HYG_BUILDINGMATERIALSPAWNER_CALCULATEITEMPOSITION_OFFSET UNITYSDK_OFFSET(0xCEBBD20)
#define MIHOYO_HYG_BUILDINGMATERIALSPAWNER_CALCULATEITEMSIZE_OFFSET UNITYSDK_OFFSET(0xCEBA790)
#define MIHOYO_HYG_BUILDINGMATERIALSPAWNER_CALCULATETOTALCAPACITY_OFFSET UNITYSDK_OFFSET(0xCEBAC60)
#define MIHOYO_HYG_BUILDINGMATERIALSPAWNER_CLEARANDRESET_OFFSET UNITYSDK_OFFSET(0xCEBB970)
#define MIHOYO_HYG_BUILDINGMATERIALSPAWNER_INITIFNOT_OFFSET UNITYSDK_OFFSET(0xCEBA5E0)
#define MIHOYO_HYG_BUILDINGMATERIALSPAWNER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xCEBAF10)
#define MIHOYO_HYG_BUILDINGMATERIALSPAWNER_REMOVEITEM_OFFSET UNITYSDK_OFFSET(0xCEBA1B0)
#define MIHOYO_HYG_BUILDINGMATERIALSPAWNER_SETPERCENTAGE_OFFSET UNITYSDK_OFFSET(0xCEBB240)
#define MIHOYO_HYG_BUILDINGMATERIALSPAWNER_SPAWNITEM_OFFSET UNITYSDK_OFFSET(0xCEBB570)
#define MIHOYO_HYG_BUILDINGMATERIALSPAWNER_UPDATEITEMCOROUTINE_OFFSET UNITYSDK_OFFSET(0xCEBBE80)
#define MIHOYO_HYG_BUILDINGMATERIALSPAWNER_UPDATEITEMSIMMEDIATE_OFFSET UNITYSDK_OFFSET(0xCEBAD40)
#define MIHOYO_HYG_BUILDINGMATERIALSPAWNER_UPDATEITEMS_OFFSET UNITYSDK_OFFSET(0xCEBB370)
#define MIHOYO_HYG_BUILDINGMATERIALSPAWNER__CTOR_OFFSET UNITYSDK_OFFSET(0xCEBAE50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BuildingMaterialSpawner_TypeDefinitionIndex = 16641;

	class BuildingMaterialSpawner : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Vector2Int _layoutSize; // 0x20
		::System::Int32 _maxLevels; // 0x28
		::System::Byte _padding0[0x4];
		::UnityEngine::GameObject* itemPrefab; // 0x30
		::UnityEngine::Transform* _itemParent; // 0x38
		::System::Single _percentage; // 0x40
		::System::Single _updateInterval; // 0x44
		::UnityEngine::Coroutine* _updateCoroutine; // 0x48
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* _spawnedItems; // 0x50
		::UnityEngine::Vector3 _itemSize; // 0x58
		::System::Int32 _totalCapacity; // 0x64
		::UnityEngine::Vector2Int _alternateLayoutSize; // 0x68
		::System::Boolean _inited; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUILDINGMATERIALSPAWNER__CTOR_OFFSET))(this);
		}

		::System::Void RemoveItem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUILDINGMATERIALSPAWNER_REMOVEITEM_OFFSET))(this);
		}

		::System::Void CalculateAlternateLayoutSize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUILDINGMATERIALSPAWNER_CALCULATEALTERNATELAYOUTSIZE_OFFSET))(this);
		}

		::System::Void InitIfNot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUILDINGMATERIALSPAWNER_INITIFNOT_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUILDINGMATERIALSPAWNER_ONDISABLE_OFFSET))(this);
		}

		::System::Void CalculateTotalCapacity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUILDINGMATERIALSPAWNER_CALCULATETOTALCAPACITY_OFFSET))(this);
		}

		::System::Void SetPercentage(::System::Single E9FC7AE7ACE6659D, ::System::Boolean AF8C3D2A82770F6D, ::System::Action* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUILDINGMATERIALSPAWNER_SETPERCENTAGE_OFFSET))(this, E9FC7AE7ACE6659D, AF8C3D2A82770F6D, AC076349D84DE1D2);
		}

		::System::Void UpdateItemsImmediate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUILDINGMATERIALSPAWNER_UPDATEITEMSIMMEDIATE_OFFSET))(this);
		}

		::System::Void ClearAndReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUILDINGMATERIALSPAWNER_CLEARANDRESET_OFFSET))(this);
		}

		::System::Void SpawnItem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUILDINGMATERIALSPAWNER_SPAWNITEM_OFFSET))(this);
		}

		::System::Collections::IEnumerator* UpdateItemCoroutine(::System::Action* AC076349D84DE1D2)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUILDINGMATERIALSPAWNER_UPDATEITEMCOROUTINE_OFFSET))(this, AC076349D84DE1D2);
		}

		::System::Void UpdateItems(::System::Action* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUILDINGMATERIALSPAWNER_UPDATEITEMS_OFFSET))(this, AC076349D84DE1D2);
		}

		::UnityEngine::Vector3 CalculateItemPosition(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4, ::System::Int32 B87F71C1D8C0A03E, ::System::Boolean F6F786672CA8237F)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUILDINGMATERIALSPAWNER_CALCULATEITEMPOSITION_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, B87F71C1D8C0A03E, F6F786672CA8237F);
		}

		::System::Void CalculateItemSize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUILDINGMATERIALSPAWNER_CALCULATEITEMSIZE_OFFSET))(this);
		}
	};
}
