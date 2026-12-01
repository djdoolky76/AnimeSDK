#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KDIBFFEFIHL;
namespace System { class Action; }

#define KBHIDBKPJNO_HCAABMEBEGM_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1A0C16F0)
#define KBHIDBKPJNO_HCAABMEBEGM__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0C16E0)

inline static constexpr unsigned int KBHIDBKPJNO_HCAABMEBEGM_TypeDefinitionIndex = 64050;

class KBHIDBKPJNO_HCAABMEBEGM : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBHIDBKPJNO_HCAABMEBEGM__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::KDIBFFEFIHL* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::KDIBFFEFIHL*))((::PBYTE)hIl2Cpp + KBHIDBKPJNO_HCAABMEBEGM_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
