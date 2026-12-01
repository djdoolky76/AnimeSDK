#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JHAKJEBKIMA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JMFMGOALANI_CFEFPPOCMBD_OFFSET UNITYSDK_OFFSET(0x1CBAB340)
#define JMFMGOALANI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1CBAB460)
#define JMFMGOALANI_FPPDEPHCKDA_OFFSET UNITYSDK_OFFSET(0x1CBAB550)
#define JMFMGOALANI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1CBAB660)
#define JMFMGOALANI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1CBAB450)
#define JMFMGOALANI__CTOR_OFFSET UNITYSDK_OFFSET(0x1CBAB330)

inline static constexpr unsigned int JMFMGOALANI_TypeDefinitionIndex = 17643;

class JMFMGOALANI : public ::System::Object
{
public:
	::JHAKJEBKIMA PCKGGOHFLAO; // 0x10
	::System::String* LFNJOPGACNH; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* GODKGPPEHIB; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A

	::System::Void _ctor(::JHAKJEBKIMA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JHAKJEBKIMA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JMFMGOALANI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* CFEFPPOCMBD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMFMGOALANI_CFEFPPOCMBD_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JMFMGOALANI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMFMGOALANI_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* FPPDEPHCKDA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMFMGOALANI_FPPDEPHCKDA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JMFMGOALANI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
