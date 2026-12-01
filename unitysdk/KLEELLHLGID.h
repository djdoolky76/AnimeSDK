#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define KLEELLHLGID_DISPOSE_OFFSET UNITYSDK_OFFSET(0x83D7D0)
#define KLEELLHLGID__CTOR_OFFSET UNITYSDK_OFFSET(0x38E580)

inline static constexpr unsigned int KLEELLHLGID_TypeDefinitionIndex = 57322;

struct alignas(8) KLEELLHLGID
{
	::System::String* JANAEIJCPCJ; // 0x10
	::System::String* NLFBKDLKKNN; // 0x18

	::System::Void _ctor(::System::String* KNNIPKAMBCC, ::System::String* IMFEKFKKBLL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + KLEELLHLGID__CTOR_OFFSET))(this, KNNIPKAMBCC, IMFEKFKKBLL);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEELLHLGID_DISPOSE_OFFSET))(this);
	}
};
