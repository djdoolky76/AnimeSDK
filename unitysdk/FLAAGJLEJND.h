#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GIOGGFBIIOO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FLAAGJLEJND_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16C19C20)
#define FLAAGJLEJND_FOPOLCNOHDN_OFFSET UNITYSDK_OFFSET(0x16C19AE0)
#define FLAAGJLEJND_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16C19990)
#define FLAAGJLEJND_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16C19AD0)
#define FLAAGJLEJND_JDGAGKEGLHO_OFFSET UNITYSDK_OFFSET(0x16C19D10)
#define FLAAGJLEJND_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16C19870)
#define FLAAGJLEJND_MMDKPJCAJMM_OFFSET UNITYSDK_OFFSET(0x16C19880)
#define FLAAGJLEJND_POKHHHBEPOL_OFFSET UNITYSDK_OFFSET(0x16C19760)
#define FLAAGJLEJND__CTOR_OFFSET UNITYSDK_OFFSET(0x16C19750)

inline static constexpr unsigned int FLAAGJLEJND_TypeDefinitionIndex = 14341;

class FLAAGJLEJND : public ::System::Object
{
public:
	::System::String* GMHJLIOEGJI; // 0x10
	::System::String* LCHBDOGBDIN; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::GIOGGFBIIOO PCKGGOHFLAO; // 0x28
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Int32 EDJLPDOIGBC; // 0x3C
	::System::Boolean IEACNJGBLJK; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x41
	::System::Byte FAENICJPIJI; // 0x42
	::System::Byte IBBLKMJBGBE; // 0x43

	::System::Void _ctor(::GIOGGFBIIOO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GIOGGFBIIOO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FLAAGJLEJND__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* POKHHHBEPOL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLAAGJLEJND_POKHHHBEPOL_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLAAGJLEJND_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* MMDKPJCAJMM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLAAGJLEJND_MMDKPJCAJMM_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLAAGJLEJND_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FLAAGJLEJND_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 FOPOLCNOHDN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLAAGJLEJND_FOPOLCNOHDN_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLAAGJLEJND_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean JDGAGKEGLHO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLAAGJLEJND_JDGAGKEGLHO_OFFSET))(this);
	}
};
