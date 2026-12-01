#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class HollowEntityConfig; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FEGBBHBKGCB_FCGAMDHPJLF_AGFPLODIPOB_OFFSET UNITYSDK_OFFSET(0x15CC2140)
#define FEGBBHBKGCB_FCGAMDHPJLF__CTOR_OFFSET UNITYSDK_OFFSET(0x15CC2130)

inline static constexpr unsigned int FEGBBHBKGCB_FCGAMDHPJLF_TypeDefinitionIndex = 75181;

class FEGBBHBKGCB_FCGAMDHPJLF : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::HollowEntityConfig*>* OFLEEAKOBFG; // 0x10
	::System::UInt32 NPEBDKCKMOI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGBBHBKGCB_FCGAMDHPJLF__CTOR_OFFSET))(this);
	}

	::System::Void AGFPLODIPOB(::MoleMole::HollowEntityConfig* MGPJLBKJKOP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowEntityConfig*))((::PBYTE)hIl2Cpp + FEGBBHBKGCB_FCGAMDHPJLF_AGFPLODIPOB_OFFSET))(this, MGPJLBKJKOP);
	}
};
