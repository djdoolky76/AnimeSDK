#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define CAOPMBCNGAO_JDPFBANEBHH__CTOR_OFFSET UNITYSDK_OFFSET(0x18363520)

inline static constexpr unsigned int CAOPMBCNGAO_JDPFBANEBHH_TypeDefinitionIndex = 80429;

class CAOPMBCNGAO_JDPFBANEBHH : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Int32 IOOINAFEACL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_JDPFBANEBHH__CTOR_OFFSET))(this);
	}
};
