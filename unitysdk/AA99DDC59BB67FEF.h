#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define AA99DDC59BB67FEF__CTOR_OFFSET UNITYSDK_OFFSET(0xACDFBF0)

inline static constexpr unsigned int AA99DDC59BB67FEF_TypeDefinitionIndex = 4907;

class AA99DDC59BB67FEF : public ::System::Object
{
public:
	::System::Action* E4C373DC8FA51F1C; // 0x10
	::System::Int32 F2B2B9940910252A; // 0x18
	::System::Int32 B3356EF3BBC5FD9C; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA99DDC59BB67FEF__CTOR_OFFSET))(this);
	}
};
