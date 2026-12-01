#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define HIBIFDKMNAI__CTOR_OFFSET UNITYSDK_OFFSET(0x1696D7B0)

inline static constexpr unsigned int HIBIFDKMNAI_TypeDefinitionIndex = 71965;

class HIBIFDKMNAI : public ::System::Object
{
public:
	::System::String* OFDAIDEALKI; // 0x10
	::System::Int32 FFDFJCPOLOL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIBIFDKMNAI__CTOR_OFFSET))(this);
	}
};
