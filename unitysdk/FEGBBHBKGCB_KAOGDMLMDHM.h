#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FEGBBHBKGCB_AOJKGLPEJFJ;
namespace MoleMole { class HollowEntityConfig; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FEGBBHBKGCB_KAOGDMLMDHM_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1403D300)
#define FEGBBHBKGCB_KAOGDMLMDHM__CTOR_OFFSET UNITYSDK_OFFSET(0x1403D2F0)

inline static constexpr unsigned int FEGBBHBKGCB_KAOGDMLMDHM_TypeDefinitionIndex = 75178;

class FEGBBHBKGCB_KAOGDMLMDHM : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::HollowEntityConfig*>* OFLEEAKOBFG; // 0x10
	::FEGBBHBKGCB_AOJKGLPEJFJ* JOKIHLJDNPP; // 0x18
	::System::UInt32 NPEBDKCKMOI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGBBHBKGCB_KAOGDMLMDHM__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::HollowEntityConfig* MGPJLBKJKOP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowEntityConfig*))((::PBYTE)hIl2Cpp + FEGBBHBKGCB_KAOGDMLMDHM_FCOIGNAJIFL_OFFSET))(this, MGPJLBKJKOP);
	}
};
