#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NGKJDCFPHKD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EFFCICPNNDF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1798BBD0)
#define EFFCICPNNDF_GCFKEAJPBLI_OFFSET UNITYSDK_OFFSET(0x1798BE10)
#define EFFCICPNNDF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1798BE00)
#define EFFCICPNNDF_HGDBBDDEALM_OFFSET UNITYSDK_OFFSET(0x1798BCC0)
#define EFFCICPNNDF_JPAEEAHKBBA_OFFSET UNITYSDK_OFFSET(0x1798BAB0)
#define EFFCICPNNDF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1798BBC0)
#define EFFCICPNNDF__CTOR_OFFSET UNITYSDK_OFFSET(0x1798BAA0)

inline static constexpr unsigned int EFFCICPNNDF_TypeDefinitionIndex = 14855;

class EFFCICPNNDF : public ::System::Object
{
public:
	::NGKJDCFPHKD PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* CLEOKBDIMIM; // 0x28
	::System::String* AJINKEFCJFC; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 MLNGEANLCAP; // 0x3C

	::System::Void _ctor(::NGKJDCFPHKD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NGKJDCFPHKD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EFFCICPNNDF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* JPAEEAHKBBA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFCICPNNDF_JPAEEAHKBBA_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFCICPNNDF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFCICPNNDF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 HGDBBDDEALM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFCICPNNDF_HGDBBDDEALM_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EFFCICPNNDF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* GCFKEAJPBLI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFCICPNNDF_GCFKEAJPBLI_OFFSET))(this);
	}
};
