#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KKABNAEIPPB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define CMOMPBCEDOF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x14598F70)
#define CMOMPBCEDOF_GCANGMIJBPI_OFFSET UNITYSDK_OFFSET(0x14598E60)
#define CMOMPBCEDOF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x14599060)
#define CMOMPBCEDOF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x14598E50)
#define CMOMPBCEDOF__CTOR_OFFSET UNITYSDK_OFFSET(0x14598E40)

inline static constexpr unsigned int CMOMPBCEDOF_TypeDefinitionIndex = 15130;

class CMOMPBCEDOF : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* ADPBKBABEBB; // 0x18
	::KKABNAEIPPB PCKGGOHFLAO; // 0x20
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32

	::System::Void _ctor(::KKABNAEIPPB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KKABNAEIPPB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CMOMPBCEDOF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CMOMPBCEDOF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* GCANGMIJBPI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMOMPBCEDOF_GCANGMIJBPI_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMOMPBCEDOF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CMOMPBCEDOF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
