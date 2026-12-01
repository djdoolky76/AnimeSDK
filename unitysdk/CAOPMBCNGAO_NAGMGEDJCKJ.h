#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define CAOPMBCNGAO_NAGMGEDJCKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x177CA170)

inline static constexpr unsigned int CAOPMBCNGAO_NAGMGEDJCKJ_TypeDefinitionIndex = 80427;

class CAOPMBCNGAO_NAGMGEDJCKJ : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Int32 IOOINAFEACL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_NAGMGEDJCKJ__CTOR_OFFSET))(this);
	}
};
