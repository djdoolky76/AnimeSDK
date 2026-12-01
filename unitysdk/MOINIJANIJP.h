#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOINIJANIJP_HJBOCGAJKFH_OFFSET UNITYSDK_OFFSET(0x14920060)
#define MOINIJANIJP__CTOR_OFFSET UNITYSDK_OFFSET(0x149200B0)

inline static constexpr unsigned int MOINIJANIJP_TypeDefinitionIndex = 93933;

class MOINIJANIJP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOINIJANIJP__CTOR_OFFSET))(this);
	}

	::System::String* HJBOCGAJKFH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOINIJANIJP_HJBOCGAJKFH_OFFSET))(this);
	}
};
