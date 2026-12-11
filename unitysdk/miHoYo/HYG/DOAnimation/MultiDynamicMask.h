#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DOAnimation { class MultiDynamicMaskEntry; }

#define MIHOYO_HYG_DOANIMATION_MULTIDYNAMICMASK_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xA26B040)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int MultiDynamicMask_TypeDefinitionIndex = 24324;

	struct alignas(8) MultiDynamicMask
	{
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::MultiDynamicMaskEntry*>* entries; // 0x10

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MULTIDYNAMICMASK_GET_ISVALID_OFFSET))(this);
		}
	};
}
