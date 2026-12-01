#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPBNENKAFAL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EMENKAHCILE_CPIHFCBGPDC_OFFSET UNITYSDK_OFFSET(0x15365140)
#define EMENKAHCILE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x15365050)
#define EMENKAHCILE_DNLAHHMCGKI_OFFSET UNITYSDK_OFFSET(0x15365280)
#define EMENKAHCILE_EFPGBIONKGN_OFFSET UNITYSDK_OFFSET(0x15364DF0)
#define EMENKAHCILE_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x15364F00)
#define EMENKAHCILE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x15365040)
#define EMENKAHCILE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x15364DE0)
#define EMENKAHCILE__CTOR_OFFSET UNITYSDK_OFFSET(0x15364DD0)

inline static constexpr unsigned int EMENKAHCILE_TypeDefinitionIndex = 12439;

class EMENKAHCILE : public ::System::Object
{
public:
	::NPBNENKAFAL PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* ABNLAADHLFB; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 GOIKJGMDFLA; // 0x34
	::System::Int32 DDFNJOFHMGP; // 0x38
	::System::Int32 MKBOALJNGDB; // 0x3C

	::System::Void _ctor(::NPBNENKAFAL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NPBNENKAFAL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EMENKAHCILE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMENKAHCILE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* EFPGBIONKGN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMENKAHCILE_EFPGBIONKGN_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMENKAHCILE_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EMENKAHCILE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMENKAHCILE_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 CPIHFCBGPDC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMENKAHCILE_CPIHFCBGPDC_OFFSET))(this);
	}

	::System::Int32 DNLAHHMCGKI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMENKAHCILE_DNLAHHMCGKI_OFFSET))(this);
	}
};
