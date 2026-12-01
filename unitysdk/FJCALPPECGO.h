#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NOFCJHEAGIN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FJCALPPECGO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x145B9C40)
#define FJCALPPECGO_GPPAPJNFNIO_OFFSET UNITYSDK_OFFSET(0x145B9B10)
#define FJCALPPECGO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x145B9C30)
#define FJCALPPECGO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x145B9C20)
#define FJCALPPECGO__CTOR_OFFSET UNITYSDK_OFFSET(0x145B9B00)

inline static constexpr unsigned int FJCALPPECGO_TypeDefinitionIndex = 15630;

class FJCALPPECGO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* OMFJDLKHLLL; // 0x18
	::NOFCJHEAGIN PCKGGOHFLAO; // 0x20
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32

	::System::Void _ctor(::NOFCJHEAGIN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NOFCJHEAGIN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FJCALPPECGO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* GPPAPJNFNIO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCALPPECGO_GPPAPJNFNIO_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCALPPECGO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FJCALPPECGO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCALPPECGO_DJOBENINBLG_OFFSET))(this);
	}
};
