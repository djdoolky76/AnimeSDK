#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }

#define A626ED544402D6E4_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xB5E24E0)
#define A626ED544402D6E4__CTOR_OFFSET UNITYSDK_OFFSET(0xB5E24F0)

inline static constexpr unsigned int A626ED544402D6E4_TypeDefinitionIndex = 8128;

class A626ED544402D6E4 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A626ED544402D6E4__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + A626ED544402D6E4_ED3199A04D460530_OFFSET))(this);
	}
};
