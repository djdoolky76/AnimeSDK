#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG { class QueryContext; }

#define ECE19F97AE76B066_ADED86E8121898D5_OFFSET UNITYSDK_OFFSET(0xA73C210)
#define ECE19F97AE76B066_B2B484871E314D0D_OFFSET UNITYSDK_OFFSET(0xA73C240)
#define ECE19F97AE76B066_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xA73C120)
#define ECE19F97AE76B066__CTOR_OFFSET UNITYSDK_OFFSET(0xA73C230)

inline static constexpr unsigned int ECE19F97AE76B066_TypeDefinitionIndex = 2819;

struct alignas(8) ECE19F97AE76B066
{
	::miHoYo::HYG::QueryContext* B3A520062982CAA4; // 0x10
	::System::UInt64 F9C3D2937819CFBA; // 0x18

	::System::Void _ctor(::miHoYo::HYG::QueryContext* B3A520062982CAA4, ::System::UInt64 F9C3D2937819CFBA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryContext*, ::System::UInt64))((::PBYTE)hIl2Cpp + ECE19F97AE76B066__CTOR_OFFSET))(this, B3A520062982CAA4, F9C3D2937819CFBA);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECE19F97AE76B066_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Boolean ADED86E8121898D5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ECE19F97AE76B066_ADED86E8121898D5_OFFSET))(this);
	}

	::System::Boolean B2B484871E314D0D()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ECE19F97AE76B066_B2B484871E314D0D_OFFSET))(this);
	}
};
