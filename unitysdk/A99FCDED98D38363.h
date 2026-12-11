#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Consideration.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define A99FCDED98D38363_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0x8EB3760)
#define A99FCDED98D38363_BABCEEF9F346AF7C_OFFSET UNITYSDK_OFFSET(0x8EB3870)
#define A99FCDED98D38363_F6C36E456AA9E087_OFFSET UNITYSDK_OFFSET(0x8EB3880)
#define A99FCDED98D38363_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0x8EB3970)
#define A99FCDED98D38363__CTOR_OFFSET UNITYSDK_OFFSET(0x8EB3860)

inline static constexpr unsigned int A99FCDED98D38363_TypeDefinitionIndex = 21680;

class A99FCDED98D38363 : public ::miHoYo::HYG::Consideration
{
public:
	::System::Single B4119775610E9655; // 0x60
	::System::Single E0FE4B9805F7F177; // 0x64
	::System::Single BA6D1CB4F51452E4; // 0x68
	::System::Single EC5A3F3F7B1542B7; // 0x6C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A99FCDED98D38363__CTOR_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + A99FCDED98D38363_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Single BABCEEF9F346AF7C(::System::Single BB578268137759BE)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A99FCDED98D38363_BABCEEF9F346AF7C_OFFSET))(this, BB578268137759BE);
	}

	::System::Single F6C36E456AA9E087(::System::Single ED98CF975E7FF3B0)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A99FCDED98D38363_F6C36E456AA9E087_OFFSET))(this, ED98CF975E7FF3B0);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + A99FCDED98D38363_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}
};
