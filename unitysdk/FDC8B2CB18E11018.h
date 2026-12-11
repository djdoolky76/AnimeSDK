#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }

#define FDC8B2CB18E11018_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xAC5A220)
#define FDC8B2CB18E11018__CTOR_OFFSET UNITYSDK_OFFSET(0xAC5A230)

inline static constexpr unsigned int FDC8B2CB18E11018_TypeDefinitionIndex = 4672;

class FDC8B2CB18E11018 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Boolean F2763E9CA6696325; // 0x10
	::System::Boolean F7F7E70EA1F61E40; // 0x11
	::System::Boolean EF66A6C3D8416FCC; // 0x12

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDC8B2CB18E11018__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDC8B2CB18E11018_ED3199A04D460530_OFFSET))(this);
	}
};
