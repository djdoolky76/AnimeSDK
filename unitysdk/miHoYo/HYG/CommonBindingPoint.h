#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AbstractBindingPoint.h"
#include "unitysdk/miHoYo/HYG/CommonBindingPointTag.h"

#define MIHOYO_HYG_COMMONBINDINGPOINT_COMPARETAG_OFFSET UNITYSDK_OFFSET(0xC820880)
#define MIHOYO_HYG_COMMONBINDINGPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xC820870)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CommonBindingPoint_TypeDefinitionIndex = 14442;

	class CommonBindingPoint : public ::miHoYo::HYG::AbstractBindingPoint
	{
	public:
		::miHoYo::HYG::CommonBindingPointTag tag; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMMONBINDINGPOINT__CTOR_OFFSET))(this);
		}

		::System::Boolean CompareTag(::miHoYo::HYG::CommonBindingPointTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::CommonBindingPointTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMMONBINDINGPOINT_COMPARETAG_OFFSET))(this, AF861BD530DB4C30);
		}
	};
}
