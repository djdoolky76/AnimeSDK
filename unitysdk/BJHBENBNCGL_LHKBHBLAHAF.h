#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BJHBENBNCGL_LKINGLLHKLG.h"

class BJHBENBNCGL;
namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }

#define BJHBENBNCGL_LHKBHBLAHAF_EDBFEBHDBGB_OFFSET UNITYSDK_OFFSET(0x153E4BD0)
#define BJHBENBNCGL_LHKBHBLAHAF_ENONDMIBLON_OFFSET UNITYSDK_OFFSET(0x153E4C10)
#define BJHBENBNCGL_LHKBHBLAHAF__CTOR_OFFSET UNITYSDK_OFFSET(0x153E4BC0)

inline static constexpr unsigned int BJHBENBNCGL_LHKBHBLAHAF_TypeDefinitionIndex = 69645;

class BJHBENBNCGL_LHKBHBLAHAF : public ::System::Object
{
public:
	::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x10
	::BJHBENBNCGL* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHBENBNCGL_LHKBHBLAHAF__CTOR_OFFSET))(this);
	}

	::System::Void EDBFEBHDBGB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHBENBNCGL_LHKBHBLAHAF_EDBFEBHDBGB_OFFSET))(this);
	}

	::System::Void ENONDMIBLON(::BJHBENBNCGL_LKINGLLHKLG DFJGFHFPCAC)
	{
		return ((::System::Void(*)(::PVOID, ::BJHBENBNCGL_LKINGLLHKLG))((::PBYTE)hIl2Cpp + BJHBENBNCGL_LHKBHBLAHAF_ENONDMIBLON_OFFSET))(this, DFJGFHFPCAC);
	}
};
