#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLODHJMDBLC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define CEMFCHCECFF_CKNMPIIMECD_OFFSET UNITYSDK_OFFSET(0x17ADEE20)
#define CEMFCHCECFF_DIONKKOJFEC_OFFSET UNITYSDK_OFFSET(0x17ADF020)
#define CEMFCHCECFF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17ADEF30)
#define CEMFCHCECFF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17ADEE10)
#define CEMFCHCECFF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17ADEE00)
#define CEMFCHCECFF__CTOR_OFFSET UNITYSDK_OFFSET(0x17ADEDF0)

inline static constexpr unsigned int CEMFCHCECFF_TypeDefinitionIndex = 14369;

class CEMFCHCECFF : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::CLODHJMDBLC PCKGGOHFLAO; // 0x18
	::System::String* LBCEHOODHIC; // 0x28
	::System::String* HHCFDCDIJDI; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A

	::System::Void _ctor(::CLODHJMDBLC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CLODHJMDBLC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CEMFCHCECFF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CEMFCHCECFF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CEMFCHCECFF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* CKNMPIIMECD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEMFCHCECFF_CKNMPIIMECD_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEMFCHCECFF_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* DIONKKOJFEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEMFCHCECFF_DIONKKOJFEC_OFFSET))(this);
	}
};
