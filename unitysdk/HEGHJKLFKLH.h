#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJMNGNOEIBP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define HEGHJKLFKLH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16C29660)
#define HEGHJKLFKLH_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x16C29520)
#define HEGHJKLFKLH_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16C29750)
#define HEGHJKLFKLH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16C293F0)
#define HEGHJKLFKLH_LBCEMCNGJAM_OFFSET UNITYSDK_OFFSET(0x16C29410)
#define HEGHJKLFKLH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16C29400)
#define HEGHJKLFKLH_MNPGFPIFOPA_OFFSET UNITYSDK_OFFSET(0x16C292B0)
#define HEGHJKLFKLH__CTOR_OFFSET UNITYSDK_OFFSET(0x16C292A0)

inline static constexpr unsigned int HEGHJKLFKLH_TypeDefinitionIndex = 14185;

class HEGHJKLFKLH : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::HJMNGNOEIBP PCKGGOHFLAO; // 0x18
	::System::String* FGHKHDBKNHH; // 0x28
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 OCILPNBPPGP; // 0x38
	::System::Int32 JPJIOHHKMBE; // 0x3C

	::System::Void _ctor(::HJMNGNOEIBP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HJMNGNOEIBP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HEGHJKLFKLH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 MNPGFPIFOPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEGHJKLFKLH_MNPGFPIFOPA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HEGHJKLFKLH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HEGHJKLFKLH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* LBCEMCNGJAM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEGHJKLFKLH_LBCEMCNGJAM_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEGHJKLFKLH_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEGHJKLFKLH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEGHJKLFKLH_GCBPCEEKCKB_OFFSET))(this);
	}
};
