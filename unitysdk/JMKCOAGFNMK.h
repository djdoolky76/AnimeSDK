#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PEGIJFHNPLC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JMKCOAGFNMK_CILAKBFPLDC_OFFSET UNITYSDK_OFFSET(0x16E1B1C0)
#define JMKCOAGFNMK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16E1B550)
#define JMKCOAGFNMK_DOMJBAGHMEJ_OFFSET UNITYSDK_OFFSET(0x16E1B410)
#define JMKCOAGFNMK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16E1B090)
#define JMKCOAGFNMK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16E1B1B0)
#define JMKCOAGFNMK_NOHAODAILFB_OFFSET UNITYSDK_OFFSET(0x16E1B2D0)
#define JMKCOAGFNMK_PKDIBGIPMEB_OFFSET UNITYSDK_OFFSET(0x16E1B0A0)
#define JMKCOAGFNMK__CTOR_OFFSET UNITYSDK_OFFSET(0x16E1B080)

inline static constexpr unsigned int JMKCOAGFNMK_TypeDefinitionIndex = 12355;

class JMKCOAGFNMK : public ::System::Object
{
public:
	::System::String* BADCEONKPID; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::System::String* OBLNDKHADHC; // 0x20
	::PEGIJFHNPLC PCKGGOHFLAO; // 0x28
	::System::Int32 OKHHDBGEPEP; // 0x38
	::System::Int32 NKGHGNHNFKK; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x41
	::System::Byte FAENICJPIJI; // 0x42

	::System::Void _ctor(::PEGIJFHNPLC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PEGIJFHNPLC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JMKCOAGFNMK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JMKCOAGFNMK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* PKDIBGIPMEB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMKCOAGFNMK_PKDIBGIPMEB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JMKCOAGFNMK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* CILAKBFPLDC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMKCOAGFNMK_CILAKBFPLDC_OFFSET))(this);
	}

	::System::Int32 NOHAODAILFB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMKCOAGFNMK_NOHAODAILFB_OFFSET))(this);
	}

	::System::Int32 DOMJBAGHMEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMKCOAGFNMK_DOMJBAGHMEJ_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMKCOAGFNMK_DJOBENINBLG_OFFSET))(this);
	}
};
