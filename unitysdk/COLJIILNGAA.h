#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACFMBFFODDP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define COLJIILNGAA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1860B550)
#define COLJIILNGAA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1860B640)
#define COLJIILNGAA_ILDGFKDMCJJ_OFFSET UNITYSDK_OFFSET(0x1860B650)
#define COLJIILNGAA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1860B790)
#define COLJIILNGAA_NADLLKFIEKB_OFFSET UNITYSDK_OFFSET(0x1860B410)
#define COLJIILNGAA__CTOR_OFFSET UNITYSDK_OFFSET(0x1860B400)

inline static constexpr unsigned int COLJIILNGAA_TypeDefinitionIndex = 10973;

class COLJIILNGAA : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::ACFMBFFODDP PCKGGOHFLAO; // 0x18
	::System::Int32 NBFHOOPLMAK; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2C
	::System::Byte FAENICJPIJI; // 0x2D
	::System::Byte IBBLKMJBGBE; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 GPCKIHKLOLM; // 0x30

	::System::Void _ctor(::ACFMBFFODDP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ACFMBFFODDP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + COLJIILNGAA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 NADLLKFIEKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COLJIILNGAA_NADLLKFIEKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COLJIILNGAA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + COLJIILNGAA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 ILDGFKDMCJJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COLJIILNGAA_ILDGFKDMCJJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COLJIILNGAA_LHFANFEPJHL_OFFSET))(this);
	}
};
