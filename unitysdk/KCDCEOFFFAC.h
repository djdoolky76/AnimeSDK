#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define KCDCEOFFFAC__CTOR_OFFSET UNITYSDK_OFFSET(0x19EFAD00)

inline static constexpr unsigned int KCDCEOFFFAC_TypeDefinitionIndex = 66037;

class KCDCEOFFFAC : public ::System::Object
{
public:
	::System::String* IGAOOAKDAII; // 0x10
	::System::UInt32 LKKHFMHPCJL; // 0x18
	::System::Boolean EGHIHJPBDLA; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCDCEOFFFAC__CTOR_OFFSET))(this);
	}
};
