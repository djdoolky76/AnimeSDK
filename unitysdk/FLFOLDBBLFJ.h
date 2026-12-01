#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENLAGLJKDOJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define FLFOLDBBLFJ_AMPCFKHNOEL_OFFSET UNITYSDK_OFFSET(0x168C0AE0)
#define FLFOLDBBLFJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x168C0C30)
#define FLFOLDBBLFJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x168C0D20)
#define FLFOLDBBLFJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x168C0C20)
#define FLFOLDBBLFJ_PHLGLDBDAEB_OFFSET UNITYSDK_OFFSET(0x168C09A0)
#define FLFOLDBBLFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x168C0990)

inline static constexpr unsigned int FLFOLDBBLFJ_TypeDefinitionIndex = 9737;

class FLFOLDBBLFJ : public ::System::Object
{
public:
	::ENLAGLJKDOJ PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x29
	::System::Byte FAENICJPIJI; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 KHEKFMFIJGO; // 0x2C
	::System::Int32 CGEMGDNLLDP; // 0x30

	::System::Void _ctor(::ENLAGLJKDOJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ENLAGLJKDOJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FLFOLDBBLFJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 PHLGLDBDAEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLFOLDBBLFJ_PHLGLDBDAEB_OFFSET))(this);
	}

	::System::Int32 AMPCFKHNOEL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLFOLDBBLFJ_AMPCFKHNOEL_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLFOLDBBLFJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLFOLDBBLFJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FLFOLDBBLFJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
