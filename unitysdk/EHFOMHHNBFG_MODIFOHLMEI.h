#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEGPHMFPJHN.h"
#include "unitysdk/System/Object.h"

namespace System { class EventArgs; }

#define EHFOMHHNBFG_MODIFOHLMEI_KFINEKNBGAE_OFFSET UNITYSDK_OFFSET(0x154C1920)
#define EHFOMHHNBFG_MODIFOHLMEI_MHGIDGOENNI_OFFSET UNITYSDK_OFFSET(0x154C1970)
#define EHFOMHHNBFG_MODIFOHLMEI__CTOR_OFFSET UNITYSDK_OFFSET(0x154C1910)

inline static constexpr unsigned int EHFOMHHNBFG_MODIFOHLMEI_TypeDefinitionIndex = 46367;

class EHFOMHHNBFG_MODIFOHLMEI : public ::System::Object
{
public:
	::DEGPHMFPJHN DANPLPADBPP; // 0x10
	::System::Boolean FLMLDPDJGOJ; // 0x30
	::System::Byte _padding0[0x3];
	::System::Int32 PMEDFPLGKDJ; // 0x34
	::System::Int32 DFABKNNKOKN; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHFOMHHNBFG_MODIFOHLMEI__CTOR_OFFSET))(this);
	}

	::System::Void KFINEKNBGAE(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + EHFOMHHNBFG_MODIFOHLMEI_KFINEKNBGAE_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void MHGIDGOENNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHFOMHHNBFG_MODIFOHLMEI_MHGIDGOENNI_OFFSET))(this);
	}
};
