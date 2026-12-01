#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBAPMCJBIKK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define MEHFICCFMNO_ADKDEBDFGCJ_OFFSET UNITYSDK_OFFSET(0x17C57970)
#define MEHFICCFMNO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17C57A80)
#define MEHFICCFMNO_EAMHKMJMGNG_OFFSET UNITYSDK_OFFSET(0x17C57B90)
#define MEHFICCFMNO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17C57B70)
#define MEHFICCFMNO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17C57B80)
#define MEHFICCFMNO__CTOR_OFFSET UNITYSDK_OFFSET(0x17C57960)

inline static constexpr unsigned int MEHFICCFMNO_TypeDefinitionIndex = 13452;

class MEHFICCFMNO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::BBAPMCJBIKK PCKGGOHFLAO; // 0x18
	::System::String* DKAGPHHEKML; // 0x28
	::System::String* JHDMDJHPFEG; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A

	::System::Void _ctor(::BBAPMCJBIKK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BBAPMCJBIKK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MEHFICCFMNO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* ADKDEBDFGCJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEHFICCFMNO_ADKDEBDFGCJ_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEHFICCFMNO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MEHFICCFMNO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MEHFICCFMNO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* EAMHKMJMGNG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEHFICCFMNO_EAMHKMJMGNG_OFFSET))(this);
	}
};
