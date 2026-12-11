#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }

#define BCAD3B475D84E0D4_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xAB29FF0)
#define BCAD3B475D84E0D4__CTOR_OFFSET UNITYSDK_OFFSET(0xAB29FE0)

inline static constexpr unsigned int BCAD3B475D84E0D4_TypeDefinitionIndex = 4156;

class BCAD3B475D84E0D4 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAD3B475D84E0D4__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAD3B475D84E0D4_ED3199A04D460530_OFFSET))(this);
	}
};
