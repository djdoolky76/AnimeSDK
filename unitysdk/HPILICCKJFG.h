#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EODANKAFBLF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define HPILICCKJFG_AJNAHEHEHMH_OFFSET UNITYSDK_OFFSET(0x188FDC00)
#define HPILICCKJFG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x188FDE40)
#define HPILICCKJFG_GACNMPPNNMB_OFFSET UNITYSDK_OFFSET(0x188FDD30)
#define HPILICCKJFG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x188FDD20)
#define HPILICCKJFG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x188FDD10)
#define HPILICCKJFG__CTOR_OFFSET UNITYSDK_OFFSET(0x188FDBF0)

inline static constexpr unsigned int HPILICCKJFG_TypeDefinitionIndex = 13098;

class HPILICCKJFG : public ::System::Object
{
public:
	::System::String* EONMGPCHAJB; // 0x10
	::EODANKAFBLF PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* EOFOCLKOCBH; // 0x30
	::System::Byte FAENICJPIJI; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A

	::System::Void _ctor(::EODANKAFBLF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EODANKAFBLF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HPILICCKJFG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* AJNAHEHEHMH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPILICCKJFG_AJNAHEHEHMH_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HPILICCKJFG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HPILICCKJFG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* GACNMPPNNMB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPILICCKJFG_GACNMPPNNMB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPILICCKJFG_DJOBENINBLG_OFFSET))(this);
	}
};
