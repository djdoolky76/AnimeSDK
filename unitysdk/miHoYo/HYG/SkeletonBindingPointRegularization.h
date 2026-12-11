#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AbstractBindingPointRegularization.h"
#include "unitysdk/miHoYo/HYG/SkeletonBindingPointTag.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG { class SkeletonBindingPoint; }

#define MIHOYO_HYG_SKELETONBINDINGPOINTREGULARIZATION_TRYMATCH_OFFSET UNITYSDK_OFFSET(0xC678DB0)
#define MIHOYO_HYG_SKELETONBINDINGPOINTREGULARIZATION__CTOR_OFFSET UNITYSDK_OFFSET(0xC679010)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SkeletonBindingPointRegularization_TypeDefinitionIndex = 13700;

	class SkeletonBindingPointRegularization : public ::miHoYo::HYG::AbstractBindingPointRegularization
	{
	public:
		::miHoYo::HYG::SkeletonBindingPointTag tag; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKELETONBINDINGPOINTREGULARIZATION__CTOR_OFFSET))(this);
		}

		::System::Boolean TryMatch(::UnityEngine::GameObject* BE688BEEBC74A929, ::miHoYo::HYG::SkeletonBindingPoint*& F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*, ::miHoYo::HYG::SkeletonBindingPoint*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKELETONBINDINGPOINTREGULARIZATION_TRYMATCH_OFFSET))(this, BE688BEEBC74A929, F9EF1CDB5AE4F0DF);
		}
	};
}
