#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MICGPAKGJJN__CTOR_OFFSET UNITYSDK_OFFSET(0x15D69370)

inline static constexpr unsigned int MICGPAKGJJN_TypeDefinitionIndex = 58922;

class MICGPAKGJJN : public ::System::Object
{
public:
	::System::String* JPODLJJADMG; // 0x10
	::System::Boolean COHCDIOLJPO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICGPAKGJJN__CTOR_OFFSET))(this);
	}
};
