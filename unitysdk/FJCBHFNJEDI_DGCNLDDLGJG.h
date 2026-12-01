#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FJCBHFNJEDI;
namespace Nap::NapECS { class EcsEntity; }

#define FJCBHFNJEDI_DGCNLDDLGJG_AKIOENKOONC_OFFSET UNITYSDK_OFFSET(0x17BA74F0)
#define FJCBHFNJEDI_DGCNLDDLGJG_PFHKMDCOGHN_OFFSET UNITYSDK_OFFSET(0x17BA7470)
#define FJCBHFNJEDI_DGCNLDDLGJG__CTOR_OFFSET UNITYSDK_OFFSET(0x17BA7460)

inline static constexpr unsigned int FJCBHFNJEDI_DGCNLDDLGJG_TypeDefinitionIndex = 87508;

class FJCBHFNJEDI_DGCNLDDLGJG : public ::System::Object
{
public:
	::Nap::NapECS::EcsEntity* GKLLGGAELNG; // 0x10
	::FJCBHFNJEDI* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCBHFNJEDI_DGCNLDDLGJG__CTOR_OFFSET))(this);
	}

	::System::Void PFHKMDCOGHN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCBHFNJEDI_DGCNLDDLGJG_PFHKMDCOGHN_OFFSET))(this);
	}

	::System::Void AKIOENKOONC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCBHFNJEDI_DGCNLDDLGJG_AKIOENKOONC_OFFSET))(this);
	}
};
