#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NIJGENKLBGI.h"

#define LCIMIACIMGP_AGJIKEJNLGG_OFFSET UNITYSDK_OFFSET(0x13F29A10)
#define LCIMIACIMGP_IGMEPOOAFHB_OFFSET UNITYSDK_OFFSET(0x13F299A0)
#define LCIMIACIMGP_ILPFGHHFIEP_OFFSET UNITYSDK_OFFSET(0x13F29A00)
#define LCIMIACIMGP_KAIJGACKLDF_OFFSET UNITYSDK_OFFSET(0x13F298A0)
#define LCIMIACIMGP_KMDNDBBJOIN_OFFSET UNITYSDK_OFFSET(0x13F29890)
#define LCIMIACIMGP__CTOR_OFFSET UNITYSDK_OFFSET(0x13F29850)

inline static constexpr unsigned int LCIMIACIMGP_TypeDefinitionIndex = 69403;

class LCIMIACIMGP : public ::NIJGENKLBGI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCIMIACIMGP__CTOR_OFFSET))(this);
	}

	::System::Boolean KMDNDBBJOIN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LCIMIACIMGP_KMDNDBBJOIN_OFFSET))(this);
	}

	::System::Boolean KAIJGACKLDF(::System::Int32 CLNKAKKJGIA, ::System::Int32 NOIBMFMJHLC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LCIMIACIMGP_KAIJGACKLDF_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::System::Void IGMEPOOAFHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCIMIACIMGP_IGMEPOOAFHB_OFFSET))(this);
	}

	::System::Void ILPFGHHFIEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCIMIACIMGP_ILPFGHHFIEP_OFFSET))(this);
	}

	::System::Boolean AGJIKEJNLGG(::System::Int32 JHCNJMPAMGC, ::System::Int32 HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LCIMIACIMGP_AGJIKEJNLGG_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
