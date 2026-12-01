#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOCCPBGEHAC_FBPCFKIKHBP.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigCurveDataInfo; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define BOCCPBGEHAC_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1747F720)
#define BOCCPBGEHAC_BLGJNODAIII_OFFSET UNITYSDK_OFFSET(0x1747F330)
#define BOCCPBGEHAC_EAKNAIILMCH_OFFSET UNITYSDK_OFFSET(0x1747F4B0)
#define BOCCPBGEHAC_EIPOHMJOMDE_OFFSET UNITYSDK_OFFSET(0x1747F4A0)
#define BOCCPBGEHAC_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x1747F4C0)
#define BOCCPBGEHAC_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1747F510)
#define BOCCPBGEHAC_MMKPPNGPDGE_OFFSET UNITYSDK_OFFSET(0x1747F270)
#define BOCCPBGEHAC_NEOLKFFIOIB_OFFSET UNITYSDK_OFFSET(0x1747F100)
#define BOCCPBGEHAC_NPGEGLBHLEJ_OFFSET UNITYSDK_OFFSET(0x1747F0A0)
#define BOCCPBGEHAC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1747F430)
#define BOCCPBGEHAC__CTOR_OFFSET UNITYSDK_OFFSET(0x1747F090)

inline static constexpr unsigned int BOCCPBGEHAC_TypeDefinitionIndex = 63746;

class BOCCPBGEHAC : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* EJFMNNDINGI; // 0x10
	::System::String* JDLAGJINALO; // 0x18
	::MoleMole::ConfigCurveDataInfo* KNICIPJGKNK; // 0x20
	::System::Action_1<::System::Int32>* OJHCFBMDCBN; // 0x28
	::System::Int32 JHAMFANMDBM; // 0x30
	::System::Single EBGEPCEEDJH; // 0x34
	::System::Boolean PNNLEODHNGG; // 0x38
	::BOCCPBGEHAC_FBPCFKIKHBP EJAPPENPDAP; // 0x39
	::System::Single EBEJNHHIJDO; // 0x3C
	::System::Single PFNLOMOBAIB; // 0x40
	::System::Single HIKENOEKNKM; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOCCPBGEHAC__CTOR_OFFSET))(this);
	}

	::System::Boolean NPGEGLBHLEJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BOCCPBGEHAC_NPGEGLBHLEJ_OFFSET))(this);
	}

	::System::Single NEOLKFFIOIB(::System::String* BPBGJFOGEGN, ::System::Single NJDHJNHINPA, ::System::Single ICKPDFOHHBH)
	{
		return ((::System::Single(*)(::PVOID, ::System::String*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BOCCPBGEHAC_NEOLKFFIOIB_OFFSET))(this, BPBGJFOGEGN, NJDHJNHINPA, ICKPDFOHHBH);
	}

	::System::Void MMKPPNGPDGE(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BOCCPBGEHAC_MMKPPNGPDGE_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void BLGJNODAIII(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BOCCPBGEHAC_BLGJNODAIII_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOCCPBGEHAC_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Int32 EIPOHMJOMDE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BOCCPBGEHAC_EIPOHMJOMDE_OFFSET))(this);
	}

	::System::Boolean EAKNAIILMCH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BOCCPBGEHAC_EAKNAIILMCH_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BOCCPBGEHAC_JGJAKAFHLCD_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::Int32 FDLPNNPIKID, ::System::String* GJAIDBBKNBF, ::System::Single FFIPPPOHCKC, ::System::Single LOIJKLOOPBL, ::System::Action_1<::System::Int32>* BJNCOOHPDLK, ::System::Action_1<::System::Int32>* BPFCLIHNNPO, ::System::Boolean GEEJEOLDNKB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::Single, ::System::Single, ::System::Action_1<::System::Int32>*, ::System::Action_1<::System::Int32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + BOCCPBGEHAC_KBMCCJFGBFI_OFFSET))(this, FDLPNNPIKID, GJAIDBBKNBF, FFIPPPOHCKC, LOIJKLOOPBL, BJNCOOHPDLK, BPFCLIHNNPO, GEEJEOLDNKB);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BOCCPBGEHAC_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}
};
