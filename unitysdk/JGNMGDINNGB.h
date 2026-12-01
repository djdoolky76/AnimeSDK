#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJNIHDGBLOI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JGNMGDINNGB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1890C4F0)
#define JGNMGDINNGB_FCGBLMOADKO_OFFSET UNITYSDK_OFFSET(0x1890C140)
#define JGNMGDINNGB_FNMHPIHPKOP_OFFSET UNITYSDK_OFFSET(0x1890C3D0)
#define JGNMGDINNGB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1890C3C0)
#define JGNMGDINNGB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1890C4E0)
#define JGNMGDINNGB_PPLCOPFAPPD_OFFSET UNITYSDK_OFFSET(0x1890C280)
#define JGNMGDINNGB__CTOR_OFFSET UNITYSDK_OFFSET(0x1890C130)

inline static constexpr unsigned int JGNMGDINNGB_TypeDefinitionIndex = 11126;

class JGNMGDINNGB : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::EJNIHDGBLOI PCKGGOHFLAO; // 0x18
	::System::String* BENPAGFFENA; // 0x28
	::System::Int32 LNPMBCHNOPI; // 0x30
	::System::Int32 BGDFCLOPJJK; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A

	::System::Void _ctor(::EJNIHDGBLOI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EJNIHDGBLOI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JGNMGDINNGB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 FCGBLMOADKO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGNMGDINNGB_FCGBLMOADKO_OFFSET))(this);
	}

	::System::Int32 PPLCOPFAPPD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGNMGDINNGB_PPLCOPFAPPD_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JGNMGDINNGB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* FNMHPIHPKOP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGNMGDINNGB_FNMHPIHPKOP_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JGNMGDINNGB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGNMGDINNGB_DJOBENINBLG_OFFSET))(this);
	}
};
