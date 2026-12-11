#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Type; }
template <typename T> class E84BC4299F012E05;

#define MIHOYO_HYG_DOANIMATION_DOASTATEENUMSELECTOR_GETSELECTEDENUMVALUES_OFFSET UNITYSDK_OFFSET(0xA74F640)
#define MIHOYO_HYG_DOANIMATION_DOASTATEENUMSELECTOR_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xA74FBB0)
#define MIHOYO_HYG_DOANIMATION_DOASTATEENUMSELECTOR_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xA74FBC0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAStateEnumSelector_TypeDefinitionIndex = 2873;

	struct alignas(8) DOAStateEnumSelector
	{
		::System::Type* _enumType; // 0x10
		::System::Int32 _enumValue; // 0x18
		::System::Byte _padding0[0x4];
		::E84BC4299F012E05<::System::Int32>* _enumValueDropdownList; // 0x20

		::E84BC4299F012E05<::System::Int32>* GetSelectedEnumValues()
		{
			return ((::E84BC4299F012E05<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOASTATEENUMSELECTOR_GETSELECTEDENUMVALUES_OFFSET))(this);
		}

		::System::Type* get_Type()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOASTATEENUMSELECTOR_GET_TYPE_OFFSET))(this);
		}

		::System::Int32 get_Value()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOASTATEENUMSELECTOR_GET_VALUE_OFFSET))(this);
		}
	};
}
