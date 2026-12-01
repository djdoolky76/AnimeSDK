#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIOBGBOINMH.h"
#include "unitysdk/OGDKLPOEAHG_JMFMNLDAHMJ.h"

class IMGMNFICOBB;
namespace MoleMole::Module::Slot { class MixedSlotAnimation; }

#define IONKFDGNFHH_AJPCLGAALIG_OFFSET UNITYSDK_OFFSET(0x146FE740)
#define IONKFDGNFHH_DEADFOBAKBA_OFFSET UNITYSDK_OFFSET(0x146FE8D0)
#define IONKFDGNFHH_GEFCEGGHJDB_OFFSET UNITYSDK_OFFSET(0x146FE7C0)
#define IONKFDGNFHH_HBFBEMGDKAA_OFFSET UNITYSDK_OFFSET(0x146FE840)
#define IONKFDGNFHH_JPNGJEPEHHO_OFFSET UNITYSDK_OFFSET(0x146FE6B0)
#define IONKFDGNFHH__CTOR_OFFSET UNITYSDK_OFFSET(0x146FE650)

inline static constexpr unsigned int IONKFDGNFHH_TypeDefinitionIndex = 42176;

class IONKFDGNFHH : public ::AIOBGBOINMH
{
public:
	::IMGMNFICOBB* NIOACAGHMGF; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IONKFDGNFHH__CTOR_OFFSET))(this);
	}

	::System::Single JPNGJEPEHHO(::OGDKLPOEAHG_JMFMNLDAHMJ IDGMAHKMEDA)
	{
		return ((::System::Single(*)(::PVOID, ::OGDKLPOEAHG_JMFMNLDAHMJ))((::PBYTE)hIl2Cpp + IONKFDGNFHH_JPNGJEPEHHO_OFFSET))(this, IDGMAHKMEDA);
	}

	::System::Void AJPCLGAALIG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IONKFDGNFHH_AJPCLGAALIG_OFFSET))(this);
	}

	::System::Void GEFCEGGHJDB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IONKFDGNFHH_GEFCEGGHJDB_OFFSET))(this);
	}

	::System::Void HBFBEMGDKAA(::OGDKLPOEAHG_JMFMNLDAHMJ IDGMAHKMEDA)
	{
		return ((::System::Void(*)(::PVOID, ::OGDKLPOEAHG_JMFMNLDAHMJ))((::PBYTE)hIl2Cpp + IONKFDGNFHH_HBFBEMGDKAA_OFFSET))(this, IDGMAHKMEDA);
	}

	::System::Void DEADFOBAKBA(::MoleMole::Module::Slot::MixedSlotAnimation* DEIKNLEKAHJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Module::Slot::MixedSlotAnimation*))((::PBYTE)hIl2Cpp + IONKFDGNFHH_DEADFOBAKBA_OFFSET))(this, DEIKNLEKAHJ);
	}
};
