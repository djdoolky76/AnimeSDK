#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B29DE7A0C80CEA44.h"

#define FE573CEE5CED8B54_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xACB11D0)
#define FE573CEE5CED8B54_FE8F1690435832A8_OFFSET UNITYSDK_OFFSET(0xACB1130)
#define FE573CEE5CED8B54__CTOR_OFFSET UNITYSDK_OFFSET(0xACB1120)

inline static constexpr unsigned int FE573CEE5CED8B54_TypeDefinitionIndex = 4835;

class FE573CEE5CED8B54 : public ::B29DE7A0C80CEA44
{
public:
	::System::UInt32 BE37E3AB740E6935; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE573CEE5CED8B54__CTOR_OFFSET))(this);
	}

	::System::Void FE8F1690435832A8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE573CEE5CED8B54_FE8F1690435832A8_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE573CEE5CED8B54_F9F7B2FD87445509_OFFSET))(this);
	}
};
