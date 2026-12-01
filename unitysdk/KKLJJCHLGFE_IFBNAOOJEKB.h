#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DLHGJEGKIFG;
class FJPKMALHKHO;
class JOLNJBDGKJL;

#define KKLJJCHLGFE_IFBNAOOJEKB_FNOILHFLIPE_OFFSET UNITYSDK_OFFSET(0x20C1BF30)
#define KKLJJCHLGFE_IFBNAOOJEKB__CTOR_OFFSET UNITYSDK_OFFSET(0x20C1BF20)

inline static constexpr unsigned int KKLJJCHLGFE_IFBNAOOJEKB_TypeDefinitionIndex = 99069;

class KKLJJCHLGFE_IFBNAOOJEKB : public ::System::Object
{
public:
	::JOLNJBDGKJL* JFOCNGJBBPF; // 0x10
	::DLHGJEGKIFG* APPOLNOEOHD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKLJJCHLGFE_IFBNAOOJEKB__CTOR_OFFSET))(this);
	}

	::System::Void FNOILHFLIPE(::FJPKMALHKHO* JCNPBHNNIJB)
	{
		return ((::System::Void(*)(::PVOID, ::FJPKMALHKHO*))((::PBYTE)hIl2Cpp + KKLJJCHLGFE_IFBNAOOJEKB_FNOILHFLIPE_OFFSET))(this, JCNPBHNNIJB);
	}
};
