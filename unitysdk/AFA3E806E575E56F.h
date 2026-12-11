#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class Type; }

#define AFA3E806E575E56F_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0x873EA90)
#define AFA3E806E575E56F__CTOR_OFFSET UNITYSDK_OFFSET(0x873EA80)

inline static constexpr unsigned int AFA3E806E575E56F_TypeDefinitionIndex = 19165;

class AFA3E806E575E56F : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Int32 F9DDC8252BE69B4E; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag B6A9DB77EEDF49CF; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFA3E806E575E56F__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFA3E806E575E56F_ED3199A04D460530_OFFSET))(this);
	}
};
