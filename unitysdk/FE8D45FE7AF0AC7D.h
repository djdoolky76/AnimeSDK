#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FE8D45FE7AF0AC7D_BE33C7EB7F2F7184_OFFSET UNITYSDK_OFFSET(0x8C58EA0)
#define FE8D45FE7AF0AC7D_E9A1B24DBCF928AF_OFFSET UNITYSDK_OFFSET(0x8C58DF0)
#define FE8D45FE7AF0AC7D_F0B2BE028256B595_OFFSET UNITYSDK_OFFSET(0x8C58F50)
#define FE8D45FE7AF0AC7D__CTOR_OFFSET UNITYSDK_OFFSET(0x8C58DE0)

inline static constexpr unsigned int FE8D45FE7AF0AC7D_TypeDefinitionIndex = 2141;

class FE8D45FE7AF0AC7D : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE8D45FE7AF0AC7D__CTOR_OFFSET))(this);
	}

	::System::Boolean E9A1B24DBCF928AF(::System::Single A216CCBD7ACAF187)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FE8D45FE7AF0AC7D_E9A1B24DBCF928AF_OFFSET))(this, A216CCBD7ACAF187);
	}

	::System::Boolean BE33C7EB7F2F7184(::System::Single F33924C0975F2171)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FE8D45FE7AF0AC7D_BE33C7EB7F2F7184_OFFSET))(this, F33924C0975F2171);
	}

	::System::Boolean F0B2BE028256B595()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FE8D45FE7AF0AC7D_F0B2BE028256B595_OFFSET))(this);
	}
};
