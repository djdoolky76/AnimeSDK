#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOAPPOIJMFK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JHMDCGMELFG_CGBPOKDMIEE_OFFSET UNITYSDK_OFFSET(0x17443050)
#define JHMDCGMELFG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17443170)
#define JHMDCGMELFG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17443160)
#define JHMDCGMELFG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17443260)
#define JHMDCGMELFG__CTOR_OFFSET UNITYSDK_OFFSET(0x17443040)

inline static constexpr unsigned int JHMDCGMELFG_TypeDefinitionIndex = 16734;

class JHMDCGMELFG : public ::System::Object
{
public:
	::System::String* IIDFGOLAMNE; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::HOAPPOIJMFK PCKGGOHFLAO; // 0x20
	::System::Byte FAENICJPIJI; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32

	::System::Void _ctor(::HOAPPOIJMFK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HOAPPOIJMFK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JHMDCGMELFG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* CGBPOKDMIEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHMDCGMELFG_CGBPOKDMIEE_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JHMDCGMELFG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHMDCGMELFG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JHMDCGMELFG_LHFANFEPJHL_OFFSET))(this);
	}
};
