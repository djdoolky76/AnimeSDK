#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HBDFBAAJOJC.h"

namespace System { class String; }

#define NHENBDLHNEL__CTOR_OFFSET UNITYSDK_OFFSET(0x201712C0)

inline static constexpr unsigned int NHENBDLHNEL_TypeDefinitionIndex = 8715;

class NHENBDLHNEL : public ::HBDFBAAJOJC
{
public:
	::System::Void _ctor(::System::String* DHHHBNPACGO)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NHENBDLHNEL__CTOR_OFFSET))(this, DHHHBNPACGO);
	}
};
