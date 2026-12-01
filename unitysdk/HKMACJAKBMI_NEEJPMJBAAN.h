#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define HKMACJAKBMI_NEEJPMJBAAN__CTOR_OFFSET UNITYSDK_OFFSET(0x18233530)

inline static constexpr unsigned int HKMACJAKBMI_NEEJPMJBAAN_TypeDefinitionIndex = 13968;

class HKMACJAKBMI_NEEJPMJBAAN : public ::System::Object
{
public:
	::System::String* BICAHMAJPKB; // 0x10
	::System::Int32 CDAAIFNAIMO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKMACJAKBMI_NEEJPMJBAAN__CTOR_OFFSET))(this);
	}
};
