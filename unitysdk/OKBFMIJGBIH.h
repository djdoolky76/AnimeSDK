#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MBOAHONDIED.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define OKBFMIJGBIH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D2638A0)
#define OKBFMIJGBIH_EGOICAJOIAA_OFFSET UNITYSDK_OFFSET(0x1D2633C0)
#define OKBFMIJGBIH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D2633B0)
#define OKBFMIJGBIH_HJKCBMAKOOJ_OFFSET UNITYSDK_OFFSET(0x1D263760)
#define OKBFMIJGBIH_KDOOHODFMII_OFFSET UNITYSDK_OFFSET(0x1D263510)
#define OKBFMIJGBIH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D263500)
#define OKBFMIJGBIH_MHJHBLGJONF_OFFSET UNITYSDK_OFFSET(0x1D263650)
#define OKBFMIJGBIH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D2633A0)

inline static constexpr unsigned int OKBFMIJGBIH_TypeDefinitionIndex = 12387;

class OKBFMIJGBIH : public ::System::Object
{
public:
	::MBOAHONDIED PCKGGOHFLAO; // 0x10
	::System::String* DIKDDCKJIKH; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte FAENICJPIJI; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte NALJFKDIGOE; // 0x32
	::System::Byte IBBLKMJBGBE; // 0x33
	::System::Int32 HEOEMNHDOAG; // 0x34
	::System::Int32 EMIOIHGIIMK; // 0x38
	::System::Int32 GCJNGNCHENH; // 0x3C

	::System::Void _ctor(::MBOAHONDIED PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MBOAHONDIED, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OKBFMIJGBIH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OKBFMIJGBIH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 EGOICAJOIAA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKBFMIJGBIH_EGOICAJOIAA_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKBFMIJGBIH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 KDOOHODFMII()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKBFMIJGBIH_KDOOHODFMII_OFFSET))(this);
	}

	::System::String* MHJHBLGJONF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKBFMIJGBIH_MHJHBLGJONF_OFFSET))(this);
	}

	::System::Int32 HJKCBMAKOOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKBFMIJGBIH_HJKCBMAKOOJ_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKBFMIJGBIH_DJOBENINBLG_OFFSET))(this);
	}
};
