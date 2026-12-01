#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DOKNENGBCKO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define MGHKEIBEDKL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18C3E230)
#define MGHKEIBEDKL_EGFLGAFDHPE_OFFSET UNITYSDK_OFFSET(0x18C3E110)
#define MGHKEIBEDKL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18C3E100)
#define MGHKEIBEDKL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18C3E220)
#define MGHKEIBEDKL__CTOR_OFFSET UNITYSDK_OFFSET(0x18C3E0F0)

inline static constexpr unsigned int MGHKEIBEDKL_TypeDefinitionIndex = 10322;

class MGHKEIBEDKL : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::DOKNENGBCKO PCKGGOHFLAO; // 0x18
	::System::String* PAFJLLDLPDF; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32

	::System::Void _ctor(::DOKNENGBCKO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DOKNENGBCKO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MGHKEIBEDKL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MGHKEIBEDKL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* EGFLGAFDHPE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHKEIBEDKL_EGFLGAFDHPE_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHKEIBEDKL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHKEIBEDKL_DJOBENINBLG_OFFSET))(this);
	}
};
