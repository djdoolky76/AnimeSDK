#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KHCNHKMBAPM;

#define MHPMMOIEKJJ_CHKLFFHLEOP_MPPOGJIGPLL_OFFSET UNITYSDK_OFFSET(0x13DDD760)
#define MHPMMOIEKJJ_CHKLFFHLEOP__CTOR_OFFSET UNITYSDK_OFFSET(0x13DDD750)

inline static constexpr unsigned int MHPMMOIEKJJ_CHKLFFHLEOP_TypeDefinitionIndex = 77305;

class MHPMMOIEKJJ_CHKLFFHLEOP : public ::System::Object
{
public:
	::System::Int32 EEEPOBFEFKK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPMMOIEKJJ_CHKLFFHLEOP__CTOR_OFFSET))(this);
	}

	::System::Boolean MPPOGJIGPLL(::KHCNHKMBAPM* EHFMEBFEKIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::KHCNHKMBAPM*))((::PBYTE)hIl2Cpp + MHPMMOIEKJJ_CHKLFFHLEOP_MPPOGJIGPLL_OFFSET))(this, EHFMEBFEKIL);
	}
};
