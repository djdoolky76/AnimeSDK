#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCCCLDDECNB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define HNGKMGPGMKI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16E07C10)
#define HNGKMGPGMKI_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16E07E20)
#define HNGKMGPGMKI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16E07C00)
#define HNGKMGPGMKI_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x16E07D10)
#define HNGKMGPGMKI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16E07D00)
#define HNGKMGPGMKI__CTOR_OFFSET UNITYSDK_OFFSET(0x16E07BF0)

inline static constexpr unsigned int HNGKMGPGMKI_TypeDefinitionIndex = 16297;

class HNGKMGPGMKI : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::GCCCLDDECNB PCKGGOHFLAO; // 0x18
	::System::String* KAFAHOCMOMA; // 0x28
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36

	::System::Void _ctor(::GCCCLDDECNB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GCCCLDDECNB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HNGKMGPGMKI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HNGKMGPGMKI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNGKMGPGMKI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HNGKMGPGMKI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNGKMGPGMKI_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNGKMGPGMKI_GCBPCEEKCKB_OFFSET))(this);
	}
};
