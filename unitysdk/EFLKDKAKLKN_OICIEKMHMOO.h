#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KDKBHMPJGIM;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define EFLKDKAKLKN_OICIEKMHMOO_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x156A2590)
#define EFLKDKAKLKN_OICIEKMHMOO__CTOR_OFFSET UNITYSDK_OFFSET(0x156A2580)

inline static constexpr unsigned int EFLKDKAKLKN_OICIEKMHMOO_TypeDefinitionIndex = 39635;

class EFLKDKAKLKN_OICIEKMHMOO : public ::System::Object
{
public:
	::System::Action_1<::KDKBHMPJGIM*>* KDIGOLHHNFB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFLKDKAKLKN_OICIEKMHMOO__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::KDKBHMPJGIM* CHDEJPLLLAO)
	{
		return ((::System::Void(*)(::PVOID, ::KDKBHMPJGIM*))((::PBYTE)hIl2Cpp + EFLKDKAKLKN_OICIEKMHMOO_FCOIGNAJIFL_OFFSET))(this, CHDEJPLLLAO);
	}
};
