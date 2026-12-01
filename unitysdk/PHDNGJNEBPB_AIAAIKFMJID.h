#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define PHDNGJNEBPB_AIAAIKFMJID__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8C2070)

inline static constexpr unsigned int PHDNGJNEBPB_AIAAIKFMJID_TypeDefinitionIndex = 69012;

class PHDNGJNEBPB_AIAAIKFMJID : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Int32 IOOINAFEACL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHDNGJNEBPB_AIAAIKFMJID__CTOR_OFFSET))(this);
	}
};
