#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLLLIOGJNCG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define DBDDBPOGGDP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x168A2BB0)
#define DBDDBPOGGDP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x168A2BA0)
#define DBDDBPOGGDP_IOAOIGDOEAA_OFFSET UNITYSDK_OFFSET(0x168A2A50)
#define DBDDBPOGGDP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x168A2B90)
#define DBDDBPOGGDP__CTOR_OFFSET UNITYSDK_OFFSET(0x168A2A40)

inline static constexpr unsigned int DBDDBPOGGDP_TypeDefinitionIndex = 14860;

class DBDDBPOGGDP : public ::System::Object
{
public:
	::KLLLIOGJNCG PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x29
	::System::Byte FAENICJPIJI; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 AAIFFJDPMOP; // 0x2C

	::System::Void _ctor(::KLLLIOGJNCG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KLLLIOGJNCG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DBDDBPOGGDP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 IOAOIGDOEAA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDDBPOGGDP_IOAOIGDOEAA_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDDBPOGGDP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DBDDBPOGGDP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDDBPOGGDP_DJOBENINBLG_OFFSET))(this);
	}
};
