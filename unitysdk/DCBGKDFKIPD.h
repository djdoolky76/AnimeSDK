#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PGPEOCCBIBG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define DCBGKDFKIPD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1902E050)
#define DCBGKDFKIPD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1902E280)
#define DCBGKDFKIPD_IOJFMMKEEIO_OFFSET UNITYSDK_OFFSET(0x1902DF10)
#define DCBGKDFKIPD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1902E290)
#define DCBGKDFKIPD_NGFMABNNJNM_OFFSET UNITYSDK_OFFSET(0x1902E140)
#define DCBGKDFKIPD__CTOR_OFFSET UNITYSDK_OFFSET(0x1902DF00)

inline static constexpr unsigned int DCBGKDFKIPD_TypeDefinitionIndex = 15285;

class DCBGKDFKIPD : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::PGPEOCCBIBG PCKGGOHFLAO; // 0x18
	::System::Int32 PPONFOEFCOG; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x2C
	::System::Byte FAENICJPIJI; // 0x2D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 LHCAKJHOELO; // 0x30

	::System::Void _ctor(::PGPEOCCBIBG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PGPEOCCBIBG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DCBGKDFKIPD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 IOJFMMKEEIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCBGKDFKIPD_IOJFMMKEEIO_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCBGKDFKIPD_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 NGFMABNNJNM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCBGKDFKIPD_NGFMABNNJNM_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DCBGKDFKIPD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DCBGKDFKIPD_LHFANFEPJHL_OFFSET))(this);
	}
};
