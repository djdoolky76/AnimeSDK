#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define DFAGAHBNGDF__CTOR_OFFSET UNITYSDK_OFFSET(0x191FC590)

inline static constexpr unsigned int DFAGAHBNGDF_TypeDefinitionIndex = 76409;

class DFAGAHBNGDF : public ::System::Object
{
public:
	::System::String* PHNMLJDOLPM; // 0x10
	::System::Int32 DNAJDEOLJDA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFAGAHBNGDF__CTOR_OFFSET))(this);
	}
};
