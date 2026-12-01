#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BinaryBundleLib/Runtime/BinaryBundleFileInfo.h"
#include "unitysdk/MHLGHKNOGIC.h"
#include "unitysdk/PIBBNOMDGNO.h"
#include "unitysdk/LCGNKIEAGNL.h"

class AMPNKLFGIJN;
class GGDKENLNMCH;
class PAGEIDPOKEP;
namespace System { class Object; }

#define EIOHBDDKPPO_BBGKIHGKLEI_OFFSET UNITYSDK_OFFSET(0x1FC7BF70)
#define EIOHBDDKPPO_DMDEPEBFAMC_OFFSET UNITYSDK_OFFSET(0x1FC7CF20)
#define EIOHBDDKPPO_FCFFDJIPMLC_OFFSET UNITYSDK_OFFSET(0x1FC7C6B0)
#define EIOHBDDKPPO_FLNMGGGFHDC_OFFSET UNITYSDK_OFFSET(0x1FC7CFA0)
#define EIOHBDDKPPO_JBAEIMAKMDE_OFFSET UNITYSDK_OFFSET(0x1FC7D060)
#define EIOHBDDKPPO_NGHMGBNKELM_OFFSET UNITYSDK_OFFSET(0x1FC7C1E0)
#define EIOHBDDKPPO_OEIEPLAGMNL_OFFSET UNITYSDK_OFFSET(0x1FC7C000)
#define EIOHBDDKPPO_PPIAJCCEKEN_OFFSET UNITYSDK_OFFSET(0x1FC7D0C0)
#define EIOHBDDKPPO__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC7BF30)

inline static constexpr unsigned int EIOHBDDKPPO_TypeDefinitionIndex = 34962;

class EIOHBDDKPPO : public ::MHLGHKNOGIC
{
public:
	::GGDKENLNMCH* OGHDHECOMLN; // 0x48
	::AMPNKLFGIJN* GFKJHJLDDHN; // 0x50
	::BinaryBundleLib::Runtime::BinaryBundleFileInfo PEPDMFKFDOE; // 0x58

	::System::Void _ctor(::PAGEIDPOKEP* FJKFBLDGGNE, ::System::Int64 ILGDGCAFACF, ::PIBBNOMDGNO IBCFHHIGMCB, ::BinaryBundleLib::Runtime::BinaryBundleFileInfo ABOCBONEKKB)
	{
		return ((::System::Void(*)(::PVOID, ::PAGEIDPOKEP*, ::System::Int64, ::PIBBNOMDGNO, ::BinaryBundleLib::Runtime::BinaryBundleFileInfo))((::PBYTE)hIl2Cpp + EIOHBDDKPPO__CTOR_OFFSET))(this, FJKFBLDGGNE, ILGDGCAFACF, IBCFHHIGMCB, ABOCBONEKKB);
	}

	::System::Object* BBGKIHGKLEI()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIOHBDDKPPO_BBGKIHGKLEI_OFFSET))(this);
	}

	::System::Void OEIEPLAGMNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIOHBDDKPPO_OEIEPLAGMNL_OFFSET))(this);
	}

	::System::Void FCFFDJIPMLC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIOHBDDKPPO_FCFFDJIPMLC_OFFSET))(this);
	}

	::System::Void FLNMGGGFHDC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIOHBDDKPPO_FLNMGGGFHDC_OFFSET))(this);
	}

	::System::Void JBAEIMAKMDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIOHBDDKPPO_JBAEIMAKMDE_OFFSET))(this);
	}

	::System::Void DMDEPEBFAMC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIOHBDDKPPO_DMDEPEBFAMC_OFFSET))(this);
	}

	::LCGNKIEAGNL NGHMGBNKELM()
	{
		return ((::LCGNKIEAGNL(*)(::PVOID))((::PBYTE)hIl2Cpp + EIOHBDDKPPO_NGHMGBNKELM_OFFSET))(this);
	}

	::BinaryBundleLib::Runtime::BinaryBundleFileInfo PPIAJCCEKEN()
	{
		return ((::BinaryBundleLib::Runtime::BinaryBundleFileInfo(*)(::PVOID))((::PBYTE)hIl2Cpp + EIOHBDDKPPO_PPIAJCCEKEN_OFFSET))(this);
	}
};
