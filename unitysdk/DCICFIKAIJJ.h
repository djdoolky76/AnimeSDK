#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define DCICFIKAIJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13AD9820)

inline static constexpr unsigned int DCICFIKAIJJ_TypeDefinitionIndex = 69046;

class DCICFIKAIJJ : public ::System::Object
{
public:
	::System::String* AFHEKBLNJGI; // 0x10
	::System::Double NCDEECGKJAN; // 0x18
	::System::Double ONKGLBDABIF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCICFIKAIJJ__CTOR_OFFSET))(this);
	}
};
