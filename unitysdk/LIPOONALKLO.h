#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GODIOCNCJCJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define LIPOONALKLO_DGDAILMANHJ_OFFSET UNITYSDK_OFFSET(0x1AB54580)
#define LIPOONALKLO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1AB54490)
#define LIPOONALKLO_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1AB54970)
#define LIPOONALKLO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1AB546C0)
#define LIPOONALKLO_JENEFGKGENB_OFFSET UNITYSDK_OFFSET(0x1AB54380)
#define LIPOONALKLO_LCEAEGEGCFM_OFFSET UNITYSDK_OFFSET(0x1AB54810)
#define LIPOONALKLO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1AB54AB0)
#define LIPOONALKLO_LNDNEMJEBEE_OFFSET UNITYSDK_OFFSET(0x1AB546D0)
#define LIPOONALKLO__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB54370)

inline static constexpr unsigned int LIPOONALKLO_TypeDefinitionIndex = 9859;

class LIPOONALKLO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* FABIKOIKLBO; // 0x18
	::GODIOCNCJCJ PCKGGOHFLAO; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Boolean IIOJOANIHDJ; // 0x32
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x33
	::System::Int32 PNFKAEOOFMI; // 0x34
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Int32 CNHCEBHAKFG; // 0x3C

	::System::Void _ctor(::GODIOCNCJCJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GODIOCNCJCJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LIPOONALKLO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* JENEFGKGENB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPOONALKLO_JENEFGKGENB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPOONALKLO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 DGDAILMANHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPOONALKLO_DGDAILMANHJ_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LIPOONALKLO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 LNDNEMJEBEE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPOONALKLO_LNDNEMJEBEE_OFFSET))(this);
	}

	::System::Boolean LCEAEGEGCFM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPOONALKLO_LCEAEGEGCFM_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPOONALKLO_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPOONALKLO_LHFANFEPJHL_OFFSET))(this);
	}
};
