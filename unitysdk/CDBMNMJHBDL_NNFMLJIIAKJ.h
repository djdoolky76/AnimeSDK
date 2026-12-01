#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define CDBMNMJHBDL_NNFMLJIIAKJ_PHBFCFHKJNC_OFFSET UNITYSDK_OFFSET(0x1D69CDD0)
#define CDBMNMJHBDL_NNFMLJIIAKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1D69CDC0)

inline static constexpr unsigned int CDBMNMJHBDL_NNFMLJIIAKJ_TypeDefinitionIndex = 66490;

class CDBMNMJHBDL_NNFMLJIIAKJ : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDBMNMJHBDL_NNFMLJIIAKJ__CTOR_OFFSET))(this);
	}

	::System::Void PHBFCFHKJNC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDBMNMJHBDL_NNFMLJIIAKJ_PHBFCFHKJNC_OFFSET))(this);
	}
};
