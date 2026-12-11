#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/PlacementLocator.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_FIXEDPOINTSPLACEMENTLOCATOR_B591C51486A07AA5_OFFSET UNITYSDK_OFFSET(0xC7AFC80)
#define MIHOYO_HYG_FIXEDPOINTSPLACEMENTLOCATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xC7AFC10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FixedPointsPlacementLocator_TypeDefinitionIndex = 14279;

	class FixedPointsPlacementLocator : public ::miHoYo::HYG::PlacementLocator
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* relativePoints; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FIXEDPOINTSPLACEMENTLOCATOR__CTOR_OFFSET))(this);
		}

		::System::Void B591C51486A07AA5(::UnityEngine::Vector3 A1B6624EDD6BB55A, ::UnityEngine::Quaternion A13EE29A747F4447, ::System::Collections::Generic::ICollection_1<::UnityEngine::Vector3>* ADD262DC701159BC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Collections::Generic::ICollection_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FIXEDPOINTSPLACEMENTLOCATOR_B591C51486A07AA5_OFFSET))(this, A1B6624EDD6BB55A, A13EE29A747F4447, ADD262DC701159BC);
		}
	};
}
