#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }

#define A8F0677CE0DB076A_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xD4F6080)
#define A8F0677CE0DB076A__CTOR_OFFSET UNITYSDK_OFFSET(0xD4F6090)

inline static constexpr unsigned int A8F0677CE0DB076A_TypeDefinitionIndex = 18893;

class A8F0677CE0DB076A : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A8F0677CE0DB076A__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + A8F0677CE0DB076A_ED3199A04D460530_OFFSET))(this);
	}
};
