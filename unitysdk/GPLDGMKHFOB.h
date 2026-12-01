#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define GPLDGMKHFOB__CTOR_OFFSET UNITYSDK_OFFSET(0x18BEB530)

inline static constexpr unsigned int GPLDGMKHFOB_TypeDefinitionIndex = 48598;

class GPLDGMKHFOB : public ::System::Object
{
public:
	::System::String* NGPODGLHJCJ; // 0x10
	::System::Int32 JNLKHNMEPEO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPLDGMKHFOB__CTOR_OFFSET))(this);
	}
};
