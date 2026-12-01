#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JLFMEFGOLMH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define DFABMMFBNHC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x174E7C30)
#define DFABMMFBNHC_FHFMCDKMCHL_OFFSET UNITYSDK_OFFSET(0x174E7F50)
#define DFABMMFBNHC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x174E7C20)
#define DFABMMFBNHC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x174E7E30)
#define DFABMMFBNHC_MCMIKOEJCGK_OFFSET UNITYSDK_OFFSET(0x174E7D20)
#define DFABMMFBNHC_MKCJFLMHHNB_OFFSET UNITYSDK_OFFSET(0x174E7E40)
#define DFABMMFBNHC__CTOR_OFFSET UNITYSDK_OFFSET(0x174E7C10)

inline static constexpr unsigned int DFABMMFBNHC_TypeDefinitionIndex = 11859;

class DFABMMFBNHC : public ::System::Object
{
public:
	::JLFMEFGOLMH PCKGGOHFLAO; // 0x10
	::System::String* ACFGBHGGLOD; // 0x20
	::System::String* COEDGPAFEKH; // 0x28
	::System::String* FCLLBCLJMGD; // 0x30
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x41
	::System::Byte FAENICJPIJI; // 0x42

	::System::Void _ctor(::JLFMEFGOLMH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JLFMEFGOLMH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DFABMMFBNHC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DFABMMFBNHC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFABMMFBNHC_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* MCMIKOEJCGK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFABMMFBNHC_MCMIKOEJCGK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DFABMMFBNHC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* MKCJFLMHHNB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFABMMFBNHC_MKCJFLMHHNB_OFFSET))(this);
	}

	::System::String* FHFMCDKMCHL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFABMMFBNHC_FHFMCDKMCHL_OFFSET))(this);
	}
};
