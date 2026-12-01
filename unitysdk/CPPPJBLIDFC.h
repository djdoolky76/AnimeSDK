#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EMFJMKNGHJL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define CPPPJBLIDFC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16CF47A0)
#define CPPPJBLIDFC_DMPADLJHAAF_OFFSET UNITYSDK_OFFSET(0x16CF49E0)
#define CPPPJBLIDFC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16CF4790)
#define CPPPJBLIDFC_HGDBBDDEALM_OFFSET UNITYSDK_OFFSET(0x16CF4890)
#define CPPPJBLIDFC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16CF49D0)
#define CPPPJBLIDFC__CTOR_OFFSET UNITYSDK_OFFSET(0x16CF4780)

inline static constexpr unsigned int CPPPJBLIDFC_TypeDefinitionIndex = 17064;

class CPPPJBLIDFC : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::EMFJMKNGHJL PCKGGOHFLAO; // 0x18
	::System::String* HFPKCMCNIMN; // 0x28
	::System::Int32 MLNGEANLCAP; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36

	::System::Void _ctor(::EMFJMKNGHJL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EMFJMKNGHJL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CPPPJBLIDFC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CPPPJBLIDFC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPPJBLIDFC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 HGDBBDDEALM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPPJBLIDFC_HGDBBDDEALM_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPPJBLIDFC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* DMPADLJHAAF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPPJBLIDFC_DMPADLJHAAF_OFFSET))(this);
	}
};
