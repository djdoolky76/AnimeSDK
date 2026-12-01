#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CKJMHGFLNIM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define GFDOBNAFOOH_CMFOGFGPGML_OFFSET UNITYSDK_OFFSET(0x17506950)
#define GFDOBNAFOOH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17506A60)
#define GFDOBNAFOOH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17506830)
#define GFDOBNAFOOH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17506B50)
#define GFDOBNAFOOH_NKNBEELEMLM_OFFSET UNITYSDK_OFFSET(0x17506840)
#define GFDOBNAFOOH__CTOR_OFFSET UNITYSDK_OFFSET(0x17506820)

inline static constexpr unsigned int GFDOBNAFOOH_TypeDefinitionIndex = 17946;

class GFDOBNAFOOH : public ::System::Object
{
public:
	::System::String* KCEEJICFBAJ; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::CKJMHGFLNIM PCKGGOHFLAO; // 0x20
	::System::String* LLNJGAJBFHC; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Byte FAENICJPIJI; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E

	::System::Void _ctor(::CKJMHGFLNIM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CKJMHGFLNIM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GFDOBNAFOOH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GFDOBNAFOOH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* NKNBEELEMLM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFDOBNAFOOH_NKNBEELEMLM_OFFSET))(this);
	}

	::System::String* CMFOGFGPGML()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFDOBNAFOOH_CMFOGFGPGML_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFDOBNAFOOH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GFDOBNAFOOH_LHFANFEPJHL_OFFSET))(this);
	}
};
