#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define DDALNKAOHMM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x862280)
#define DDALNKAOHMM__CTOR_OFFSET UNITYSDK_OFFSET(0x38E580)

inline static constexpr unsigned int DDALNKAOHMM_TypeDefinitionIndex = 45175;

struct alignas(8) DDALNKAOHMM
{
	::System::String* JANAEIJCPCJ; // 0x10
	::System::String* NLFBKDLKKNN; // 0x18

	::System::Void _ctor(::System::String* KNNIPKAMBCC, ::System::String* IMFEKFKKBLL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + DDALNKAOHMM__CTOR_OFFSET))(this, KNNIPKAMBCC, IMFEKFKKBLL);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDALNKAOHMM_DISPOSE_OFFSET))(this);
	}
};
