#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CEHEINEKKAB.h"

namespace System { class Action; }

#define CEBOHLKFBBO_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x1296A020)
#define CEBOHLKFBBO__CTOR_OFFSET UNITYSDK_OFFSET(0x1296A240)

inline static constexpr unsigned int CEBOHLKFBBO_TypeDefinitionIndex = 72194;

class CEBOHLKFBBO : public ::CEHEINEKKAB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEBOHLKFBBO__CTOR_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + CEBOHLKFBBO_NEEPDNJDOEE_OFFSET))(this, FBOBPCBMJCP);
	}
};
