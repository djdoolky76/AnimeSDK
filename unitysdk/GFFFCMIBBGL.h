#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HNBIOGKFFNA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define GFFFCMIBBGL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17FABBF0)
#define GFFFCMIBBGL_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17FABAA0)
#define GFFFCMIBBGL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17FAB980)
#define GFFFCMIBBGL_INBDCPFKABH_OFFSET UNITYSDK_OFFSET(0x17FAB990)
#define GFFFCMIBBGL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17FABBE0)
#define GFFFCMIBBGL_PPKKDJFEAPD_OFFSET UNITYSDK_OFFSET(0x17FAB840)
#define GFFFCMIBBGL__CTOR_OFFSET UNITYSDK_OFFSET(0x17FAB830)

inline static constexpr unsigned int GFFFCMIBBGL_TypeDefinitionIndex = 17095;

class GFFFCMIBBGL : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::HNBIOGKFFNA PCKGGOHFLAO; // 0x18
	::System::String* NAKPNAKENMJ; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 NIJCCMLOJGD; // 0x34
	::System::Int32 MKBOALJNGDB; // 0x38

	::System::Void _ctor(::HNBIOGKFFNA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HNBIOGKFFNA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GFFFCMIBBGL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 PPKKDJFEAPD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFFFCMIBBGL_PPKKDJFEAPD_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GFFFCMIBBGL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* INBDCPFKABH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFFFCMIBBGL_INBDCPFKABH_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFFFCMIBBGL_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GFFFCMIBBGL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFFFCMIBBGL_DJOBENINBLG_OFFSET))(this);
	}
};
