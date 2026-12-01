#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define INMOBLNBCJD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x88E7D0)
#define INMOBLNBCJD_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1C8FF890)
#define INMOBLNBCJD__CTOR_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int INMOBLNBCJD_TypeDefinitionIndex = 43313;

struct alignas(4) INMOBLNBCJD
{
	::System::Void _ctor(::System::String* GAOKKAEKNOE, ::System::Boolean AJFEGCIIIFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + INMOBLNBCJD__CTOR_OFFSET))(this, GAOKKAEKNOE, AJFEGCIIIFK);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INMOBLNBCJD_DISPOSE_OFFSET))(this);
	}

	/*
	static ::INMOBLNBCJD FCMCFAJKCED(::System::String* GAOKKAEKNOE, ::System::Boolean AJFEGCIIIFK)
	{
		return ((::INMOBLNBCJD(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + INMOBLNBCJD_FCMCFAJKCED_OFFSET))(GAOKKAEKNOE, AJFEGCIIIFK);
	}
	*/
};
