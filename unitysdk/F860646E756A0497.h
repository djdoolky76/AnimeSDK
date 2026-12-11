#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B2179DA9E8EFFF78.h"
#include "unitysdk/miHoYo/HYG/EditorAttr/ButtonSizes.h"

namespace System { class String; }

#define F860646E756A0497__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D17970)
#define F860646E756A0497__CTOR_OFFSET UNITYSDK_OFFSET(0x13D17960)

inline static constexpr unsigned int F860646E756A0497_TypeDefinitionIndex = 59965;

class F860646E756A0497 : public ::B2179DA9E8EFFF78
{
public:
	::System::Boolean F767AB4C9C601678; // 0x30
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::EditorAttr::ButtonSizes A8E44F98C0461DF0; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F860646E756A0497__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::String* F702B42BF3078ADF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F860646E756A0497__CTOR_1_OFFSET))(this, F702B42BF3078ADF);
	}
};
