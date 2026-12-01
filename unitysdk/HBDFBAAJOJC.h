#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define HBDFBAAJOJC_BAMOJNJOAPJ_OFFSET UNITYSDK_OFFSET(0x1F0D77C0)
#define HBDFBAAJOJC__CTOR_OFFSET UNITYSDK_OFFSET(0x1F0D7740)

inline static constexpr unsigned int HBDFBAAJOJC_TypeDefinitionIndex = 8105;

class HBDFBAAJOJC : public ::System::Object
{
public:
	::System::String* _CPFLMJNPDFN_k__BackingField; // 0x10

	::System::Void _ctor(::System::String* DHHHBNPACGO)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HBDFBAAJOJC__CTOR_OFFSET))(this, DHHHBNPACGO);
	}

	::System::String* BAMOJNJOAPJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBDFBAAJOJC_BAMOJNJOAPJ_OFFSET))(this);
	}
};
