#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJDNMOEKJI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define BNBIMFNCAEK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1458C480)
#define BNBIMFNCAEK_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1458C570)
#define BNBIMFNCAEK_GKPAGNBGFOP_OFFSET UNITYSDK_OFFSET(0x1458C340)
#define BNBIMFNCAEK_GLAMOKJBINF_OFFSET UNITYSDK_OFFSET(0x1458C100)
#define BNBIMFNCAEK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1458C330)
#define BNBIMFNCAEK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1458C320)
#define BNBIMFNCAEK_NIAJMEGGBNA_OFFSET UNITYSDK_OFFSET(0x1458C210)
#define BNBIMFNCAEK__CTOR_OFFSET UNITYSDK_OFFSET(0x1458C0F0)

inline static constexpr unsigned int BNBIMFNCAEK_TypeDefinitionIndex = 16239;

class BNBIMFNCAEK : public ::System::Object
{
public:
	::System::String* CFGKAGJNKLI; // 0x10
	::System::String* JJDNOOLMBIM; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::PFJDNMOEKJI PCKGGOHFLAO; // 0x28
	::System::Byte FAENICJPIJI; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x3C
	::System::Int32 NPNPIDLIFDD; // 0x40

	::System::Void _ctor(::PFJDNMOEKJI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PFJDNMOEKJI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BNBIMFNCAEK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* GLAMOKJBINF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNBIMFNCAEK_GLAMOKJBINF_OFFSET))(this);
	}

	::System::String* NIAJMEGGBNA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNBIMFNCAEK_NIAJMEGGBNA_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNBIMFNCAEK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BNBIMFNCAEK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GKPAGNBGFOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNBIMFNCAEK_GKPAGNBGFOP_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNBIMFNCAEK_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNBIMFNCAEK_GCBPCEEKCKB_OFFSET))(this);
	}
};
