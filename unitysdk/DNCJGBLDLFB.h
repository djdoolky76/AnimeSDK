#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DNCJGBLDLFB__CTOR_OFFSET UNITYSDK_OFFSET(0x17677DB0)

inline static constexpr unsigned int DNCJGBLDLFB_TypeDefinitionIndex = 69933;

class DNCJGBLDLFB : public ::System::Object
{
public:
	::System::Boolean CKKFIKMNFII; // 0x10
	::System::Byte _padding0[0x3];
	::System::Int32 ONMFNOKEPCO; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNCJGBLDLFB__CTOR_OFFSET))(this);
	}
};
