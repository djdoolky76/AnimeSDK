#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KEOAKJHKGML.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define MAEPNOBAHGO_DEKEPDABNAP_OFFSET UNITYSDK_OFFSET(0x158D8B20)
#define MAEPNOBAHGO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x158D8A30)
#define MAEPNOBAHGO_EHOANAAHMLP_OFFSET UNITYSDK_OFFSET(0x158D88F0)
#define MAEPNOBAHGO_FLOMOAHILMN_OFFSET UNITYSDK_OFFSET(0x158D9040)
#define MAEPNOBAHGO_HAHCPDAGDFF_OFFSET UNITYSDK_OFFSET(0x158D8DA0)
#define MAEPNOBAHGO_HEGMFGGAMMA_OFFSET UNITYSDK_OFFSET(0x158D8C60)
#define MAEPNOBAHGO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x158D8EE0)
#define MAEPNOBAHGO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x158D8EF0)
#define MAEPNOBAHGO_NJMIGDPIAIB_OFFSET UNITYSDK_OFFSET(0x158D8F00)
#define MAEPNOBAHGO__CTOR_OFFSET UNITYSDK_OFFSET(0x158D88E0)

inline static constexpr unsigned int MAEPNOBAHGO_TypeDefinitionIndex = 16210;

class MAEPNOBAHGO : public ::System::Object
{
public:
	::KEOAKJHKGML PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 KFAPOFCIHII; // 0x28
	::System::Int32 COAABONBJIB; // 0x2C
	::System::Int32 CONFLMHPBAI; // 0x30
	::System::Int32 MMCHEHIPHPA; // 0x34
	::System::Int32 LALKLCFBPOA; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3C
	::System::Byte FAENICJPIJI; // 0x3D
	::System::Byte IBBLKMJBGBE; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 DLHHIJDFPCO; // 0x40

	::System::Void _ctor(::KEOAKJHKGML PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KEOAKJHKGML, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MAEPNOBAHGO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 EHOANAAHMLP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEPNOBAHGO_EHOANAAHMLP_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEPNOBAHGO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 DEKEPDABNAP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEPNOBAHGO_DEKEPDABNAP_OFFSET))(this);
	}

	::System::Int32 HEGMFGGAMMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEPNOBAHGO_HEGMFGGAMMA_OFFSET))(this);
	}

	::System::Int32 HAHCPDAGDFF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEPNOBAHGO_HAHCPDAGDFF_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MAEPNOBAHGO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEPNOBAHGO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 NJMIGDPIAIB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEPNOBAHGO_NJMIGDPIAIB_OFFSET))(this);
	}

	::System::Int32 FLOMOAHILMN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEPNOBAHGO_FLOMOAHILMN_OFFSET))(this);
	}
};
