#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EPBKEKBOMMO.h"

namespace System { class String; }

#define PEDHHJIOKLF_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1C18BD40)
#define PEDHHJIOKLF_HKALFHEGJAH_OFFSET UNITYSDK_OFFSET(0x1C18B5C0)
#define PEDHHJIOKLF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1C18B680)
#define PEDHHJIOKLF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C18BCB0)

inline static constexpr unsigned int PEDHHJIOKLF_TypeDefinitionIndex = 78301;

class PEDHHJIOKLF : public ::EPBKEKBOMMO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEDHHJIOKLF__CTOR_OFFSET))(this);
	}

	::System::Void HKALFHEGJAH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEDHHJIOKLF_HKALFHEGJAH_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEDHHJIOKLF_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEDHHJIOKLF_BAFJFFOCDAC_OFFSET))(this);
	}
};
