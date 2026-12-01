#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IOKECMDEEKC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define FKDPHNKACDA_BDLPMGPAKGJ_OFFSET UNITYSDK_OFFSET(0x174FD030)
#define FKDPHNKACDA_BLLDJCFJELB_OFFSET UNITYSDK_OFFSET(0x174FD2C0)
#define FKDPHNKACDA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x174FD400)
#define FKDPHNKACDA_GOCPGPIIMEJ_OFFSET UNITYSDK_OFFSET(0x174FD180)
#define FKDPHNKACDA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x174FD020)
#define FKDPHNKACDA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x174FD170)
#define FKDPHNKACDA__CTOR_OFFSET UNITYSDK_OFFSET(0x174FD010)

inline static constexpr unsigned int FKDPHNKACDA_TypeDefinitionIndex = 17120;

class FKDPHNKACDA : public ::System::Object
{
public:
	::IOKECMDEEKC PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Byte FAENICJPIJI; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x29
	::System::Byte IBBLKMJBGBE; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 LKPICLOPMON; // 0x2C
	::System::Int32 CBFHNKOAIDB; // 0x30
	::System::Int32 HNEENNDHIAG; // 0x34

	::System::Void _ctor(::IOKECMDEEKC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IOKECMDEEKC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FKDPHNKACDA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FKDPHNKACDA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 BDLPMGPAKGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDPHNKACDA_BDLPMGPAKGJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDPHNKACDA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GOCPGPIIMEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDPHNKACDA_GOCPGPIIMEJ_OFFSET))(this);
	}

	::System::Int32 BLLDJCFJELB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDPHNKACDA_BLLDJCFJELB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDPHNKACDA_DJOBENINBLG_OFFSET))(this);
	}
};
