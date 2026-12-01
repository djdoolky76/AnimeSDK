#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/AHIHOBECODB.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class BKIEGJPJOJK;
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }

#define AEADNFALNIH_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x179AF960)
#define AEADNFALNIH_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x179AE900)
#define AEADNFALNIH_GDGIBJFFCBN_OFFSET UNITYSDK_OFFSET(0x179AEF10)
#define AEADNFALNIH_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x179AFAF0)
#define AEADNFALNIH_IKHMBIPMLMH_OFFSET UNITYSDK_OFFSET(0x179AF6D0)
#define AEADNFALNIH_KDMEMOPNBLM_OFFSET UNITYSDK_OFFSET(0x179AECD0)
#define AEADNFALNIH_MHMEJBBAIPH_OFFSET UNITYSDK_OFFSET(0x179AF300)
#define AEADNFALNIH_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x179AFF40)
#define AEADNFALNIH_ONGPMEIIPFC_OFFSET UNITYSDK_OFFSET(0x179B0580)
#define AEADNFALNIH_PFLECOHFHPK_OFFSET UNITYSDK_OFFSET(0x179AFFD0)
#define AEADNFALNIH_PPBPODMFODG_OFFSET UNITYSDK_OFFSET(0x179AFB80)
#define AEADNFALNIH_UPDATE_OFFSET UNITYSDK_OFFSET(0x179AEB10)
#define AEADNFALNIH__CTOR_OFFSET UNITYSDK_OFFSET(0x179AEC80)

inline static constexpr unsigned int AEADNFALNIH_TypeDefinitionIndex = 44276;

class AEADNFALNIH : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* KPJFOOEJENN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEADNFALNIH__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + AEADNFALNIH_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEADNFALNIH_UPDATE_OFFSET))(this);
	}

	static ::System::Void KDMEMOPNBLM(::MoleMole::EntityHandle BKPCDAMPGJF)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + AEADNFALNIH_KDMEMOPNBLM_OFFSET))(BKPCDAMPGJF);
	}

	static ::System::Void GDGIBJFFCBN(::MoleMole::EntityHandle BKPCDAMPGJF, ::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::System::String*))((::PBYTE)hIl2Cpp + AEADNFALNIH_GDGIBJFFCBN_OFFSET))(BKPCDAMPGJF, NEMKIJAJPDC);
	}

	static ::System::Void MHMEJBBAIPH(::MoleMole::EntityHandle BKPCDAMPGJF, ::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::System::String*))((::PBYTE)hIl2Cpp + AEADNFALNIH_MHMEJBBAIPH_OFFSET))(BKPCDAMPGJF, NEMKIJAJPDC);
	}

	static ::System::Void IKHMBIPMLMH(::BKIEGJPJOJK* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::BKIEGJPJOJK*))((::PBYTE)hIl2Cpp + AEADNFALNIH_IKHMBIPMLMH_OFFSET))(MDGNKOIMIDJ);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + AEADNFALNIH_ANNJEGKCDHP_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + AEADNFALNIH_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::AHIHOBECODB PPBPODMFODG(::MoleMole::EntityHandle BKPCDAMPGJF, ::System::String* NEMKIJAJPDC)
	{
		return ((::AHIHOBECODB(*)(::MoleMole::EntityHandle, ::System::String*))((::PBYTE)hIl2Cpp + AEADNFALNIH_PPBPODMFODG_OFFSET))(BKPCDAMPGJF, NEMKIJAJPDC);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEADNFALNIH_MKGPILMNMEJ_OFFSET))(this);
	}

	::System::Void PFLECOHFHPK(::System::UInt32 GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AEADNFALNIH_PFLECOHFHPK_OFFSET))(this, GKLLGGAELNG);
	}

	static ::System::Void ONGPMEIIPFC(::MoleMole::EntityHandle BKPCDAMPGJF, ::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::System::String*))((::PBYTE)hIl2Cpp + AEADNFALNIH_ONGPMEIIPFC_OFFSET))(BKPCDAMPGJF, NEMKIJAJPDC);
	}
};
