#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG { class HYGConstants_OptimizationConstants; }

#define BEFA06E1F5784F7E_E84EAF4B5A333A58_OFFSET UNITYSDK_OFFSET(0x8DC6FF0)
#define BEFA06E1F5784F7E__CTOR_OFFSET UNITYSDK_OFFSET(0x8DC7290)

inline static constexpr unsigned int BEFA06E1F5784F7E_TypeDefinitionIndex = 21299;

struct alignas(8) BEFA06E1F5784F7E
{
	::miHoYo::HYG::HYGConstants_OptimizationConstants* F21861FE63499AB6; // 0x10
	::System::Single A52BBB0CDA857010; // 0x18
	::System::Int32 FD3AABDBFAB0B966; // 0x1C
	::System::Single E0D86E7640C1485B; // 0x20
	::System::Nullable_1<::System::Single> B7F2953797CE28F6; // 0x24
	::System::Nullable_1<::System::Single> AB9793D6A6420AE8; // 0x2C

	::System::Void _ctor(::miHoYo::HYG::HYGConstants_OptimizationConstants* FAF47366CFFEB3F3)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGConstants_OptimizationConstants*))((::PBYTE)hIl2Cpp + BEFA06E1F5784F7E__CTOR_OFFSET))(this, FAF47366CFFEB3F3);
	}

	::System::Boolean E84EAF4B5A333A58()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFA06E1F5784F7E_E84EAF4B5A333A58_OFFSET))(this);
	}
};
