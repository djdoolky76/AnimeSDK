#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FAOHDKKOPDA.h"
#include "unitysdk/MoleMole/DisplayCase/EDisplayItemSubType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/DisplayCase/DisplayBaseTransformData.h"

class OGAAOLMGEIL;
class PEDKAJOLAJH;
namespace MoleMole::DisplayCase { class DisplayItemData; }
namespace System { class String; }

#define JNOGBPOBOME_DNKGPFBGDFP_OFFSET UNITYSDK_OFFSET(0x18F23BD0)
#define JNOGBPOBOME_GBPGGMLFBKC_1_OFFSET UNITYSDK_OFFSET(0x18F23B20)
#define JNOGBPOBOME_GBPGGMLFBKC_OFFSET UNITYSDK_OFFSET(0x18F23A90)
#define JNOGBPOBOME_HMHFNKEBJDB_OFFSET UNITYSDK_OFFSET(0x18F23930)
#define JNOGBPOBOME_NEPOBJNDLCH_OFFSET UNITYSDK_OFFSET(0x18F23700)

inline static constexpr unsigned int JNOGBPOBOME_TypeDefinitionIndex = 47263;

class JNOGBPOBOME : public ::System::Object
{
public:
	static ::OGAAOLMGEIL* NEPOBJNDLCH(::System::Int32 NPEBDKCKMOI, ::MoleMole::DisplayCase::DisplayBaseTransformData PHHDCIKMJBO)
	{
		return ((::OGAAOLMGEIL*(*)(::System::Int32, ::MoleMole::DisplayCase::DisplayBaseTransformData))((::PBYTE)hIl2Cpp + JNOGBPOBOME_NEPOBJNDLCH_OFFSET))(NPEBDKCKMOI, PHHDCIKMJBO);
	}

	static ::System::String* GBPGGMLFBKC(::FAOHDKKOPDA EDLHIBBHHIK)
	{
		return ((::System::String*(*)(::FAOHDKKOPDA))((::PBYTE)hIl2Cpp + JNOGBPOBOME_GBPGGMLFBKC_OFFSET))(EDLHIBBHHIK);
	}

	static ::System::String* GBPGGMLFBKC_1(::MoleMole::DisplayCase::EDisplayItemSubType EDLHIBBHHIK)
	{
		return ((::System::String*(*)(::MoleMole::DisplayCase::EDisplayItemSubType))((::PBYTE)hIl2Cpp + JNOGBPOBOME_GBPGGMLFBKC_1_OFFSET))(EDLHIBBHHIK);
	}

	static ::PEDKAJOLAJH* DNKGPFBGDFP(::OGAAOLMGEIL* NLIGAOIEMNM)
	{
		return ((::PEDKAJOLAJH*(*)(::OGAAOLMGEIL*))((::PBYTE)hIl2Cpp + JNOGBPOBOME_DNKGPFBGDFP_OFFSET))(NLIGAOIEMNM);
	}

	static ::System::Void HMHFNKEBJDB(::OGAAOLMGEIL* NLIGAOIEMNM, ::MoleMole::DisplayCase::DisplayItemData* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::OGAAOLMGEIL*, ::MoleMole::DisplayCase::DisplayItemData*))((::PBYTE)hIl2Cpp + JNOGBPOBOME_HMHFNKEBJDB_OFFSET))(NLIGAOIEMNM, PHHDCIKMJBO);
	}
};
