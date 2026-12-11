#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EPlatformEnum.h"

namespace System { class String; }

#define A02BBB4F721635C2_A94AC006F44DF0DD_OFFSET UNITYSDK_OFFSET(0xBF6C1E0)
#define A02BBB4F721635C2_A96935E7C79A2DA5_OFFSET UNITYSDK_OFFSET(0xBF6C4F0)
#define A02BBB4F721635C2_B599959225DE458A_OFFSET UNITYSDK_OFFSET(0xBF6C150)
#define A02BBB4F721635C2_B6374F4E2583F91E_OFFSET UNITYSDK_OFFSET(0xBF6C3B0)
#define A02BBB4F721635C2_ECC654520E6B55EB_OFFSET UNITYSDK_OFFSET(0xBF6C270)

inline static constexpr unsigned int A02BBB4F721635C2_TypeDefinitionIndex = 11210;

class A02BBB4F721635C2 : public ::System::Object
{
public:
	static ::miHoYo::HYG::EPlatformEnum B599959225DE458A()
	{
		return ((::miHoYo::HYG::EPlatformEnum(*)())((::PBYTE)hIl2Cpp + A02BBB4F721635C2_B599959225DE458A_OFFSET))();
	}

	static ::System::Int32 A94AC006F44DF0DD()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + A02BBB4F721635C2_A94AC006F44DF0DD_OFFSET))();
	}

	static ::System::Void ECC654520E6B55EB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A02BBB4F721635C2_ECC654520E6B55EB_OFFSET))();
	}

	static ::System::Boolean B6374F4E2583F91E()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + A02BBB4F721635C2_B6374F4E2583F91E_OFFSET))();
	}

	static ::System::String* A96935E7C79A2DA5()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + A02BBB4F721635C2_A96935E7C79A2DA5_OFFSET))();
	}
};
