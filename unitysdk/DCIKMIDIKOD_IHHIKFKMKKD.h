#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"
#include "unitysdk/System/Object.h"

class KLNKCOHCDCA;
namespace MoleMole::Config { class ConfigEntityAttackProperty; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DCIKMIDIKOD_IHHIKFKMKKD_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x192F1440)
#define DCIKMIDIKOD_IHHIKFKMKKD__CTOR_OFFSET UNITYSDK_OFFSET(0x192F1430)

inline static constexpr unsigned int DCIKMIDIKOD_IHHIKFKMKKD_TypeDefinitionIndex = 40776;

class DCIKMIDIKOD_IHHIKFKMKKD : public ::System::Object
{
public:
	::System::String* NIMDKMHJPPK; // 0x10
	::System::String* OHFEAKMHEAK; // 0x18
	::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG; // 0x20
	::MoleMole::Config::ConfigEntityAttackProperty* LMKDLAPJHPN; // 0x28
	::System::Int32 MIIDIAJODEN; // 0x30
	::System::Int32 EDLALLEBOHL; // 0x34
	::MoleMole::Config::DamageElementType DBJMILCBCFO; // 0x38
	::System::Int32 JOGDGBGAHKN; // 0x3C
	::System::UInt32 PIGFMHLMMBA; // 0x40
	::System::Int32 NLFHAIKFKBB; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCIKMIDIKOD_IHHIKFKMKKD__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCIKMIDIKOD_IHHIKFKMKKD_OCBKAGJIFII_OFFSET))(this);
	}
};
