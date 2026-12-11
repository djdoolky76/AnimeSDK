#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }

#define F0A38254EA13D38F_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0x8653EE0)
#define F0A38254EA13D38F__CTOR_OFFSET UNITYSDK_OFFSET(0x8653ED0)

inline static constexpr unsigned int F0A38254EA13D38F_TypeDefinitionIndex = 313;

class F0A38254EA13D38F : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F0A38254EA13D38F__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + F0A38254EA13D38F_ED3199A04D460530_OFFSET))(this);
	}
};
