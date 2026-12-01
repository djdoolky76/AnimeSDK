#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NAIDPENCNBD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define IBEEDCHONPN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17815570)
#define IBEEDCHONPN_GFODLNBEKIC_OFFSET UNITYSDK_OFFSET(0x178157B0)
#define IBEEDCHONPN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17815660)
#define IBEEDCHONPN_LGCBEGFPMCL_OFFSET UNITYSDK_OFFSET(0x17815670)
#define IBEEDCHONPN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17815560)
#define IBEEDCHONPN_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x17815450)
#define IBEEDCHONPN__CTOR_OFFSET UNITYSDK_OFFSET(0x17815440)

inline static constexpr unsigned int IBEEDCHONPN_TypeDefinitionIndex = 9299;

class IBEEDCHONPN : public ::System::Object
{
public:
	::NAIDPENCNBD PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* IHBJBKACGFJ; // 0x28
	::System::Int32 BMILGDAFPLN; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x35
	::System::Byte FAENICJPIJI; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 GEOJJALADEH; // 0x38

	::System::Void _ctor(::NAIDPENCNBD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NAIDPENCNBD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IBEEDCHONPN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEEDCHONPN_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEEDCHONPN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEEDCHONPN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IBEEDCHONPN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 LGCBEGFPMCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEEDCHONPN_LGCBEGFPMCL_OFFSET))(this);
	}

	::System::Int32 GFODLNBEKIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEEDCHONPN_GFODLNBEKIC_OFFSET))(this);
	}
};
