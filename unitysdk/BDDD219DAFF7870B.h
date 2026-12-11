#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }

#define BDDD219DAFF7870B_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xACA4A00)
#define BDDD219DAFF7870B__CTOR_OFFSET UNITYSDK_OFFSET(0xACA49F0)

inline static constexpr unsigned int BDDD219DAFF7870B_TypeDefinitionIndex = 4798;

class BDDD219DAFF7870B : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDDD219DAFF7870B__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDDD219DAFF7870B_ED3199A04D460530_OFFSET))(this);
	}
};
