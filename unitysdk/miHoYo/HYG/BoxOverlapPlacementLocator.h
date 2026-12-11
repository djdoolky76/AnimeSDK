#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/PlacementLocator.h"
#include "unitysdk/miHoYo/HYG/PlacementLocator_SortingOrder.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_BOXOVERLAPPLACEMENTLOCATOR_B591C51486A07AA5_OFFSET UNITYSDK_OFFSET(0x896B060)
#define MIHOYO_HYG_BOXOVERLAPPLACEMENTLOCATOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x896B010)
#define MIHOYO_HYG_BOXOVERLAPPLACEMENTLOCATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x896AFC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BoxOverlapPlacementLocator_TypeDefinitionIndex = 19919;

	class BoxOverlapPlacementLocator : public ::miHoYo::HYG::PlacementLocator
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::Vector3>** StaticGet_BBAE452C72E328C2()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(BoxOverlapPlacementLocator_TypeDefinitionIndex)->GetStaticField(0x6D08, 2);
		}
		::UnityEngine::Vector3 boxCenterOffset; // 0x28
		::UnityEngine::Vector3 boxSize; // 0x34
		::System::Single voxelSize; // 0x40
		::miHoYo::HYG::PlacementLocator_SortingOrder sortingOrder; // 0x44
		::System::Boolean ascending; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOXOVERLAPPLACEMENTLOCATOR__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOXOVERLAPPLACEMENTLOCATOR__CCTOR_OFFSET))();
		}

		::System::Void B591C51486A07AA5(::UnityEngine::Vector3 A1B6624EDD6BB55A, ::UnityEngine::Quaternion A13EE29A747F4447, ::System::Collections::Generic::ICollection_1<::UnityEngine::Vector3>* ADD262DC701159BC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Collections::Generic::ICollection_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOXOVERLAPPLACEMENTLOCATOR_B591C51486A07AA5_OFFSET))(this, A1B6624EDD6BB55A, A13EE29A747F4447, ADD262DC701159BC);
		}
	};
}
