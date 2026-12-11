#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/MultiplayerGames/GameInput.h"

class B1EB8E602224A9EB;
namespace System { class Object; }
namespace System { class String; }

#define BC975D46DACB452F_A0725F718D47907C_OFFSET UNITYSDK_OFFSET(0xB90C610)
#define BC975D46DACB452F_A5F1AB717EA3AF57_OFFSET UNITYSDK_OFFSET(0xB90C350)
#define BC975D46DACB452F_A6AC1081E48BC31A_OFFSET UNITYSDK_OFFSET(0xB90C460)
#define BC975D46DACB452F_BC0CB521CAD16875_OFFSET UNITYSDK_OFFSET(0xB90C280)
#define BC975D46DACB452F_E58FEF7AF42DC1D2_OFFSET UNITYSDK_OFFSET(0xB90C3B0)

inline static constexpr unsigned int BC975D46DACB452F_TypeDefinitionIndex = 9443;

struct alignas(8) BC975D46DACB452F
{
	::System::Single BE821AEA28752116; // 0x10
	::System::Single E45CE7A56D9DD493; // 0x14
	::System::Single EA4CBD4F7FF603BA; // 0x18
	::System::Single EFF58049E616F23E; // 0x1C
	::B1EB8E602224A9EB* FB24A3D5CE80D662; // 0x20
	::B1EB8E602224A9EB* FC8B36AC03E8DD3B; // 0x28
	::miHoYo::HYG::MultiplayerGames::GameInput E6D70113204CF05C; // 0x30
	::System::Byte _padding0[0x4];
	::System::String* EC2FD93E04AAE760; // 0x38
	::System::Int32 A49D34EC4D431153; // 0x40

	::System::Boolean BC0CB521CAD16875(::System::Single E98DF407115C18BB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BC975D46DACB452F_BC0CB521CAD16875_OFFSET))(this, E98DF407115C18BB);
	}

	::System::Boolean A5F1AB717EA3AF57(::System::Object* E6305A864FEE47A4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BC975D46DACB452F_A5F1AB717EA3AF57_OFFSET))(this, E6305A864FEE47A4);
	}

	::System::Boolean E58FEF7AF42DC1D2(::miHoYo::HYG::MultiplayerGames::GameInput ED98CF975E7FF3B0)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::MultiplayerGames::GameInput))((::PBYTE)hIl2Cpp + BC975D46DACB452F_E58FEF7AF42DC1D2_OFFSET))(this, ED98CF975E7FF3B0);
	}

	::System::Boolean A6AC1081E48BC31A(::miHoYo::HYG::MultiplayerGames::GameInput ED98CF975E7FF3B0, ::System::Single E98DF407115C18BB)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::MultiplayerGames::GameInput, ::System::Single))((::PBYTE)hIl2Cpp + BC975D46DACB452F_A6AC1081E48BC31A_OFFSET))(this, ED98CF975E7FF3B0, E98DF407115C18BB);
	}

	::System::Int32 A0725F718D47907C()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BC975D46DACB452F_A0725F718D47907C_OFFSET))(this);
	}
};
