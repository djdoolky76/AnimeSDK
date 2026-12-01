#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BehaviorDesigner/Runtime/Tasks/TaskStatus.h"
#include "unitysdk/DPLAAAHPODL.h"
#include "unitysdk/MoleMole/AICompareType.h"

class DKDEPLEBEDP;
class GHABGNEMJHA;
namespace System { class String; }

#define FKBDMIGFOPE_FHBKLKEFEPC_OFFSET UNITYSDK_OFFSET(0x16039080)
#define FKBDMIGFOPE_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x16039110)
#define FKBDMIGFOPE_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x16038A10)
#define FKBDMIGFOPE__CTOR_OFFSET UNITYSDK_OFFSET(0x16039100)

inline static constexpr unsigned int FKBDMIGFOPE_TypeDefinitionIndex = 94282;

class FKBDMIGFOPE : public ::DPLAAAHPODL
{
public:
	::DKDEPLEBEDP* AAPBCFDHLJO; // 0x28
	::System::String* IPCFIBPOFFH; // 0x30
	::MoleMole::AICompareType BALCLHIALDJ; // 0x38
	::System::Boolean FBGCMCGAEDN; // 0x3C
	::System::Byte _padding0[0x3];
	::System::Int32 NJAFPBGBNOM; // 0x40
	::System::Single HBIFNKEABGN; // 0x44
	::System::Single EIGNKFNICAC; // 0x48
	::System::Int32 DAIBLHGMKOM; // 0x4C
	::System::Int32 OMKMONEBECG; // 0x50
	::System::Int32 BOHBIHJMAJO; // 0x54
	::System::Single GBLHMCDEBNF; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKBDMIGFOPE__CTOR_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKBDMIGFOPE_LNGEAACMLEP_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::DKDEPLEBEDP* ELOAPDIMMPP, ::GHABGNEMJHA* FEGFAHEMHCJ, ::System::Int32 DFFDADIHAHJ)
	{
		return ((::System::Void(*)(::PVOID, ::DKDEPLEBEDP*, ::GHABGNEMJHA*, ::System::Int32))((::PBYTE)hIl2Cpp + FKBDMIGFOPE_KBMCCJFGBFI_OFFSET))(this, ELOAPDIMMPP, FEGFAHEMHCJ, DFFDADIHAHJ);
	}

	::System::Void FHBKLKEFEPC(::BehaviorDesigner::Runtime::Tasks::TaskStatus DNAJPNGGKGF)
	{
		return ((::System::Void(*)(::PVOID, ::BehaviorDesigner::Runtime::Tasks::TaskStatus))((::PBYTE)hIl2Cpp + FKBDMIGFOPE_FHBKLKEFEPC_OFFSET))(this, DNAJPNGGKGF);
	}
};
