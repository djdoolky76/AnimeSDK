#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/PlacementLocator.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class ICollection_1; }

#define MIHOYO_HYG_SECTORPLACEMENTLOCATOR_B591C51486A07AA5_OFFSET UNITYSDK_OFFSET(0xCA16B80)
#define MIHOYO_HYG_SECTORPLACEMENTLOCATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xCA16B40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SectorPlacementLocator_TypeDefinitionIndex = 15242;

	class SectorPlacementLocator : public ::miHoYo::HYG::PlacementLocator
	{
	public:
		::System::Single sectorDegree; // 0x28
		::System::Int32 sectorDegreeDivision; // 0x2C
		::System::Single sectorRadius; // 0x30
		::System::Int32 sectorRadiusDivision; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SECTORPLACEMENTLOCATOR__CTOR_OFFSET))(this);
		}

		::System::Void B591C51486A07AA5(::UnityEngine::Vector3 A1B6624EDD6BB55A, ::UnityEngine::Quaternion A13EE29A747F4447, ::System::Collections::Generic::ICollection_1<::UnityEngine::Vector3>* ADD262DC701159BC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Collections::Generic::ICollection_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SECTORPLACEMENTLOCATOR_B591C51486A07AA5_OFFSET))(this, A1B6624EDD6BB55A, A13EE29A747F4447, ADD262DC701159BC);
		}
	};
}
