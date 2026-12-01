#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EBKBIGDLANF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define NKBNIPMMPJB_BNEOGDMKPOC_OFFSET UNITYSDK_OFFSET(0x1F722730)
#define NKBNIPMMPJB_CPIHFCBGPDC_OFFSET UNITYSDK_OFFSET(0x1F722860)
#define NKBNIPMMPJB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1F722AB0)
#define NKBNIPMMPJB_FJCINDMLIEE_OFFSET UNITYSDK_OFFSET(0x1F7229A0)
#define NKBNIPMMPJB_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1F722370)
#define NKBNIPMMPJB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1F722850)
#define NKBNIPMMPJB_HOEMBFNEJLH_OFFSET UNITYSDK_OFFSET(0x1F7225F0)
#define NKBNIPMMPJB_JEDLMJMKPFK_OFFSET UNITYSDK_OFFSET(0x1F7224B0)
#define NKBNIPMMPJB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1F722840)
#define NKBNIPMMPJB_MAPEENAECEC_OFFSET UNITYSDK_OFFSET(0x1F722BA0)
#define NKBNIPMMPJB__CTOR_OFFSET UNITYSDK_OFFSET(0x1F722360)

inline static constexpr unsigned int NKBNIPMMPJB_TypeDefinitionIndex = 13859;

class NKBNIPMMPJB : public ::System::Object
{
public:
	::System::String* NNKNAENHNCN; // 0x10
	::EBKBIGDLANF PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* KMMJIPJIHNL; // 0x30
	::System::Int32 BBICIACDOPE; // 0x38
	::System::Int32 MKBOALJNGDB; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x40
	::System::Byte FAENICJPIJI; // 0x41
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 DDFNJOFHMGP; // 0x44
	::System::Int32 KDMIBBBODJH; // 0x48
	::System::Int32 CDMHEPIPFHK; // 0x4C

	::System::Void _ctor(::EBKBIGDLANF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EBKBIGDLANF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NKBNIPMMPJB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKBNIPMMPJB_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 JEDLMJMKPFK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKBNIPMMPJB_JEDLMJMKPFK_OFFSET))(this);
	}

	::System::Int32 HOEMBFNEJLH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKBNIPMMPJB_HOEMBFNEJLH_OFFSET))(this);
	}

	::System::String* BNEOGDMKPOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKBNIPMMPJB_BNEOGDMKPOC_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NKBNIPMMPJB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NKBNIPMMPJB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 CPIHFCBGPDC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKBNIPMMPJB_CPIHFCBGPDC_OFFSET))(this);
	}

	::System::String* FJCINDMLIEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKBNIPMMPJB_FJCINDMLIEE_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKBNIPMMPJB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 MAPEENAECEC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKBNIPMMPJB_MAPEENAECEC_OFFSET))(this);
	}
};
