#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define FBKENDMBJMG__CTOR_OFFSET UNITYSDK_OFFSET(0x17D21270)

inline static constexpr unsigned int FBKENDMBJMG_TypeDefinitionIndex = 72721;

class FBKENDMBJMG : public ::System::Object
{
public:
	::System::String* BGMJBPILAPC; // 0x10
	::System::Single AAJFPGMKOPB; // 0x18
	::System::Single PNIBKPOALDP; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBKENDMBJMG__CTOR_OFFSET))(this);
	}
};
