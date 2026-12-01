#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MHEGCBHLMPC_OHDKLMPMIFA_GKJHMIBFBLC_OFFSET UNITYSDK_OFFSET(0x15E9EB00)
#define MHEGCBHLMPC_OHDKLMPMIFA_JNJGFDKHOKL_OFFSET UNITYSDK_OFFSET(0x15E9EB10)
#define MHEGCBHLMPC_OHDKLMPMIFA__CTOR_OFFSET UNITYSDK_OFFSET(0x15E9EAF0)

inline static constexpr unsigned int MHEGCBHLMPC_OHDKLMPMIFA_TypeDefinitionIndex = 55807;

class MHEGCBHLMPC_OHDKLMPMIFA : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_OHDKLMPMIFA__CTOR_OFFSET))(this);
	}

	::System::Void GKJHMIBFBLC(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_OHDKLMPMIFA_GKJHMIBFBLC_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void JNJGFDKHOKL(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_OHDKLMPMIFA_JNJGFDKHOKL_OFFSET))(this, OOFOCBNMLHG);
	}
};
