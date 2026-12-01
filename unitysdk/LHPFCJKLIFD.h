#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }

#define LHPFCJKLIFD__CTOR_OFFSET UNITYSDK_OFFSET(0x183D28C0)

inline static constexpr unsigned int LHPFCJKLIFD_TypeDefinitionIndex = 70771;

class LHPFCJKLIFD : public ::System::Object
{
public:
	::System::Type* NEHODIKPNAL; // 0x10
	::System::Single FLIPBMBMLHB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPFCJKLIFD__CTOR_OFFSET))(this);
	}
};
