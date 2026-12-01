#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class JOAMOFHFIKH;
namespace System { class Action; }

#define NFEPJKPHKFF_JJNCDGJBGEP_GLFELJBMNGG_OFFSET UNITYSDK_OFFSET(0x12E1D510)
#define NFEPJKPHKFF_JJNCDGJBGEP_OAHJKKMDLFF_OFFSET UNITYSDK_OFFSET(0x12E1D500)
#define NFEPJKPHKFF_JJNCDGJBGEP__CTOR_OFFSET UNITYSDK_OFFSET(0x12E1D4F0)

inline static constexpr unsigned int NFEPJKPHKFF_JJNCDGJBGEP_TypeDefinitionIndex = 60533;

class NFEPJKPHKFF_JJNCDGJBGEP : public ::System::Object
{
public:
	::System::Action* HCJBPBDEPJK; // 0x10
	::System::Action* ODLOLNKMBLE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFEPJKPHKFF_JJNCDGJBGEP__CTOR_OFFSET))(this);
	}

	::System::Void OAHJKKMDLFF(::JOAMOFHFIKH* DIOGMJEEMEM)
	{
		return ((::System::Void(*)(::PVOID, ::JOAMOFHFIKH*))((::PBYTE)hIl2Cpp + NFEPJKPHKFF_JJNCDGJBGEP_OAHJKKMDLFF_OFFSET))(this, DIOGMJEEMEM);
	}

	::System::Void GLFELJBMNGG(::CAJPOMFEFDH* OPPAIMLCHJA)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + NFEPJKPHKFF_JJNCDGJBGEP_GLFELJBMNGG_OFFSET))(this, OPPAIMLCHJA);
	}
};
