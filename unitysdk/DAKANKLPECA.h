#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDHKDMBJCFG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define DAKANKLPECA_DBFOJHIGKFL_OFFSET UNITYSDK_OFFSET(0x17F88130)
#define DAKANKLPECA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17F88260)
#define DAKANKLPECA_DMPADLJHAAF_OFFSET UNITYSDK_OFFSET(0x17F88350)
#define DAKANKLPECA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17F88240)
#define DAKANKLPECA_JPAEEAHKBBA_OFFSET UNITYSDK_OFFSET(0x17F88460)
#define DAKANKLPECA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17F88250)
#define DAKANKLPECA__CTOR_OFFSET UNITYSDK_OFFSET(0x17F88120)

inline static constexpr unsigned int DAKANKLPECA_TypeDefinitionIndex = 10627;

class DAKANKLPECA : public ::System::Object
{
public:
	::BDHKDMBJCFG PCKGGOHFLAO; // 0x10
	::System::String* AEGJAOLINCC; // 0x20
	::System::String* CLEOKBDIMIM; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::String* HFPKCMCNIMN; // 0x38
	::System::Byte FAENICJPIJI; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x41
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x42

	::System::Void _ctor(::BDHKDMBJCFG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BDHKDMBJCFG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DAKANKLPECA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* DBFOJHIGKFL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAKANKLPECA_DBFOJHIGKFL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DAKANKLPECA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DAKANKLPECA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAKANKLPECA_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* DMPADLJHAAF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAKANKLPECA_DMPADLJHAAF_OFFSET))(this);
	}

	::System::String* JPAEEAHKBBA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAKANKLPECA_JPAEEAHKBBA_OFFSET))(this);
	}
};
