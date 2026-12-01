#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KBHMLDIPDAM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define ONAJMKGIIFG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1DA2A970)
#define ONAJMKGIIFG_EMEFMJCEHPP_OFFSET UNITYSDK_OFFSET(0x1DA2A830)
#define ONAJMKGIIFG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1DA2AA60)
#define ONAJMKGIIFG_IIMEOPNJEOC_OFFSET UNITYSDK_OFFSET(0x1DA2AA70)
#define ONAJMKGIIFG_LHACPDLBLED_OFFSET UNITYSDK_OFFSET(0x1DA2A720)
#define ONAJMKGIIFG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1DA2A710)
#define ONAJMKGIIFG_PNPBOIFCHGL_OFFSET UNITYSDK_OFFSET(0x1DA2AB80)
#define ONAJMKGIIFG__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA2A700)

inline static constexpr unsigned int ONAJMKGIIFG_TypeDefinitionIndex = 12158;

class ONAJMKGIIFG : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* MIOLMIAHHJC; // 0x18
	::System::String* MKAFKLHELKF; // 0x20
	::System::String* PLBOPLPLGKA; // 0x28
	::KBHMLDIPDAM PCKGGOHFLAO; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x41
	::System::Byte FAENICJPIJI; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 AILMNEOGKHE; // 0x44

	::System::Void _ctor(::KBHMLDIPDAM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KBHMLDIPDAM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ONAJMKGIIFG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONAJMKGIIFG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* LHACPDLBLED()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONAJMKGIIFG_LHACPDLBLED_OFFSET))(this);
	}

	::System::Int32 EMEFMJCEHPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONAJMKGIIFG_EMEFMJCEHPP_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONAJMKGIIFG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ONAJMKGIIFG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* IIMEOPNJEOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONAJMKGIIFG_IIMEOPNJEOC_OFFSET))(this);
	}

	::System::String* PNPBOIFCHGL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONAJMKGIIFG_PNPBOIFCHGL_OFFSET))(this);
	}
};
