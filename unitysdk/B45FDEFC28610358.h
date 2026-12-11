#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }

#define B45FDEFC28610358_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xB1E1D80)
#define B45FDEFC28610358__CTOR_OFFSET UNITYSDK_OFFSET(0xB1E1D70)

inline static constexpr unsigned int B45FDEFC28610358_TypeDefinitionIndex = 6641;

class B45FDEFC28610358 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::miHoYo::HYG::Entities::Entity EF161BAA3C9EB0E2; // 0x10
	::System::UInt32 F9DDC8252BE69B4E; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B45FDEFC28610358__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + B45FDEFC28610358_ED3199A04D460530_OFFSET))(this);
	}
};
