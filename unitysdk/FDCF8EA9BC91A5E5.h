#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }

#define FDCF8EA9BC91A5E5_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xA2B55F0)
#define FDCF8EA9BC91A5E5__CTOR_OFFSET UNITYSDK_OFFSET(0xA2B5600)

inline static constexpr unsigned int FDCF8EA9BC91A5E5_TypeDefinitionIndex = 24453;

class FDCF8EA9BC91A5E5 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCF8EA9BC91A5E5__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCF8EA9BC91A5E5_ED3199A04D460530_OFFSET))(this);
	}
};
