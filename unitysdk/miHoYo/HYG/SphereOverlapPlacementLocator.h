#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/PlacementLocator.h"
#include "unitysdk/miHoYo/HYG/PlacementLocator_SortingOrder.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_SPHEREOVERLAPPLACEMENTLOCATOR_B591C51486A07AA5_OFFSET UNITYSDK_OFFSET(0xC51C5C0)
#define MIHOYO_HYG_SPHEREOVERLAPPLACEMENTLOCATOR__CCTOR_OFFSET UNITYSDK_OFFSET(0xC51CCE0)
#define MIHOYO_HYG_SPHEREOVERLAPPLACEMENTLOCATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xC51C580)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SphereOverlapPlacementLocator_TypeDefinitionIndex = 1386;

	class SphereOverlapPlacementLocator : public ::miHoYo::HYG::PlacementLocator
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::Vector3>** StaticGet_BBAE452C72E328C2()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(SphereOverlapPlacementLocator_TypeDefinitionIndex)->GetStaticField(0xF618, 2);
		}
		::UnityEngine::Vector3 sphereCenterOffset; // 0x28
		::System::Single sphereRaius; // 0x34
		::System::Single voxelSize; // 0x38
		::miHoYo::HYG::PlacementLocator_SortingOrder sortingOrder; // 0x3C
		::System::Boolean ascending; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPHEREOVERLAPPLACEMENTLOCATOR__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPHEREOVERLAPPLACEMENTLOCATOR__CCTOR_OFFSET))();
		}

		::System::Void B591C51486A07AA5(::UnityEngine::Vector3 A1B6624EDD6BB55A, ::UnityEngine::Quaternion A13EE29A747F4447, ::System::Collections::Generic::ICollection_1<::UnityEngine::Vector3>* ADD262DC701159BC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Collections::Generic::ICollection_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPHEREOVERLAPPLACEMENTLOCATOR_B591C51486A07AA5_OFFSET))(this, A1B6624EDD6BB55A, A13EE29A747F4447, ADD262DC701159BC);
		}
	};
}
