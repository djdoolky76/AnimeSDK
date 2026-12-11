#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class TextMapContentSelectorItem; }

#define F6A559838B03F565_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0x98AE110)
#define F6A559838B03F565__CTOR_OFFSET UNITYSDK_OFFSET(0x98AE120)

inline static constexpr unsigned int F6A559838B03F565_TypeDefinitionIndex = 22018;

class F6A559838B03F565 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::TextMapContentSelectorItem*>* E541A0CB22D72DA6; // 0x10
	::System::UInt64 B8A9F4A70940F1A4; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6A559838B03F565__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + F6A559838B03F565_ED3199A04D460530_OFFSET))(this);
	}
};
