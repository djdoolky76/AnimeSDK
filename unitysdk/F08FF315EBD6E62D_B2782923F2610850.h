#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define F08FF315EBD6E62D_B2782923F2610850__CTOR_OFFSET UNITYSDK_OFFSET(0xAC0EEA0)

inline static constexpr unsigned int F08FF315EBD6E62D_B2782923F2610850_TypeDefinitionIndex = 4492;

class F08FF315EBD6E62D_B2782923F2610850 : public ::System::Object
{
public:
	::System::Single BF5A6931772DE230; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 A4BB8A870CDE862F; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F08FF315EBD6E62D_B2782923F2610850__CTOR_OFFSET))(this);
	}
};
