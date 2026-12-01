#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define FNHGJGNGLIG_DPHKIDCHIOG_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x19883D70)
#define FNHGJGNGLIG_DPHKIDCHIOG__CTOR_OFFSET UNITYSDK_OFFSET(0x19883D60)

inline static constexpr unsigned int FNHGJGNGLIG_DPHKIDCHIOG_TypeDefinitionIndex = 95979;

class FNHGJGNGLIG_DPHKIDCHIOG : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Int32 IOOINAFEACL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_DPHKIDCHIOG__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_DPHKIDCHIOG_FCOIGNAJIFL_OFFSET))(this);
	}
};
