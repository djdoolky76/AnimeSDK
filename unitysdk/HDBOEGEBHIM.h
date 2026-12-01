#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACAMKCMPMOG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define HDBOEGEBHIM_BDOJOIFCHAO_OFFSET UNITYSDK_OFFSET(0x16362B20)
#define HDBOEGEBHIM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x163627A0)
#define HDBOEGEBHIM_EGOICAJOIAA_OFFSET UNITYSDK_OFFSET(0x163628A0)
#define HDBOEGEBHIM_GOCPGPIIMEJ_OFFSET UNITYSDK_OFFSET(0x163629E0)
#define HDBOEGEBHIM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16362890)
#define HDBOEGEBHIM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16362C60)
#define HDBOEGEBHIM__CTOR_OFFSET UNITYSDK_OFFSET(0x16362790)

inline static constexpr unsigned int HDBOEGEBHIM_TypeDefinitionIndex = 10360;

class HDBOEGEBHIM : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::ACAMKCMPMOG PCKGGOHFLAO; // 0x18
	::System::Byte IBBLKMJBGBE; // 0x28
	::System::Byte FAENICJPIJI; // 0x29
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 LKPICLOPMON; // 0x2C
	::System::Int32 NKIIOOPMEPK; // 0x30
	::System::Int32 GCJNGNCHENH; // 0x34

	::System::Void _ctor(::ACAMKCMPMOG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ACAMKCMPMOG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HDBOEGEBHIM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDBOEGEBHIM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HDBOEGEBHIM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 EGOICAJOIAA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HDBOEGEBHIM_EGOICAJOIAA_OFFSET))(this);
	}

	::System::Int32 GOCPGPIIMEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HDBOEGEBHIM_GOCPGPIIMEJ_OFFSET))(this);
	}

	::System::Int32 BDOJOIFCHAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HDBOEGEBHIM_BDOJOIFCHAO_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HDBOEGEBHIM_LHFANFEPJHL_OFFSET))(this);
	}
};
