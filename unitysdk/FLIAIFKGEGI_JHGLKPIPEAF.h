#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LOGKGHOKKFF;
namespace System { class Action; }

#define FLIAIFKGEGI_JHGLKPIPEAF_PFBHPGOCJGH_OFFSET UNITYSDK_OFFSET(0x1BFCE880)
#define FLIAIFKGEGI_JHGLKPIPEAF__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFCE870)

inline static constexpr unsigned int FLIAIFKGEGI_JHGLKPIPEAF_TypeDefinitionIndex = 89706;

class FLIAIFKGEGI_JHGLKPIPEAF : public ::System::Object
{
public:
	::System::Action* AMPAMHOCCIG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_JHGLKPIPEAF__CTOR_OFFSET))(this);
	}

	::System::Void PFBHPGOCJGH(::LOGKGHOKKFF* FMFNCMCILOL)
	{
		return ((::System::Void(*)(::PVOID, ::LOGKGHOKKFF*))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_JHGLKPIPEAF_PFBHPGOCJGH_OFFSET))(this, FMFNCMCILOL);
	}
};
