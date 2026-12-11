#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }

#define FB34F10DD53DB4FA_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0x9F1E320)
#define FB34F10DD53DB4FA__CTOR_OFFSET UNITYSDK_OFFSET(0x9F1E310)

inline static constexpr unsigned int FB34F10DD53DB4FA_TypeDefinitionIndex = 23403;

class FB34F10DD53DB4FA : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB34F10DD53DB4FA__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + FB34F10DD53DB4FA_ED3199A04D460530_OFFSET))(this);
	}
};
