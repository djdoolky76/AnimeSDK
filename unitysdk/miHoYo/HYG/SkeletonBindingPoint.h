#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AbstractBindingPoint.h"
#include "unitysdk/miHoYo/HYG/SkeletonBindingPointTag.h"

#define MIHOYO_HYG_SKELETONBINDINGPOINT_COMPARETAG_OFFSET UNITYSDK_OFFSET(0x9F5A3C0)
#define MIHOYO_HYG_SKELETONBINDINGPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0x9F5A470)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SkeletonBindingPoint_TypeDefinitionIndex = 23501;

	class SkeletonBindingPoint : public ::miHoYo::HYG::AbstractBindingPoint
	{
	public:
		::miHoYo::HYG::SkeletonBindingPointTag tag; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKELETONBINDINGPOINT__CTOR_OFFSET))(this);
		}

		::System::Boolean CompareTag(::miHoYo::HYG::SkeletonBindingPointTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::SkeletonBindingPointTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKELETONBINDINGPOINT_COMPARETAG_OFFSET))(this, AF861BD530DB4C30);
		}
	};
}
