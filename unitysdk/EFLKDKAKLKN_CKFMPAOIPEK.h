#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KDKBHMPJGIM;
namespace System { template <typename T> class Action_1; }

#define EFLKDKAKLKN_CKFMPAOIPEK_LFBDPKAHEHK_OFFSET UNITYSDK_OFFSET(0x161FA270)
#define EFLKDKAKLKN_CKFMPAOIPEK__CTOR_OFFSET UNITYSDK_OFFSET(0x161FA260)

inline static constexpr unsigned int EFLKDKAKLKN_CKFMPAOIPEK_TypeDefinitionIndex = 39633;

class EFLKDKAKLKN_CKFMPAOIPEK : public ::System::Object
{
public:
	::System::Action_1<::KDKBHMPJGIM*>* KDIGOLHHNFB; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20
	::System::Single MCNEKGJFPEL; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFLKDKAKLKN_CKFMPAOIPEK__CTOR_OFFSET))(this);
	}

	::System::Void LFBDPKAHEHK(::KDKBHMPJGIM* CHDEJPLLLAO)
	{
		return ((::System::Void(*)(::PVOID, ::KDKBHMPJGIM*))((::PBYTE)hIl2Cpp + EFLKDKAKLKN_CKFMPAOIPEK_LFBDPKAHEHK_OFFSET))(this, CHDEJPLLLAO);
	}
};
