#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PBMFIOFOJMB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define KFOLEAMLCEL_CFFINOGBNIG_OFFSET UNITYSDK_OFFSET(0x158C9F40)
#define KFOLEAMLCEL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x158C9E30)
#define KFOLEAMLCEL_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x158C9BE0)
#define KFOLEAMLCEL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x158C9F20)
#define KFOLEAMLCEL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x158C9F30)
#define KFOLEAMLCEL_NKNBEELEMLM_OFFSET UNITYSDK_OFFSET(0x158C9D20)
#define KFOLEAMLCEL__CTOR_OFFSET UNITYSDK_OFFSET(0x158C9BD0)

inline static constexpr unsigned int KFOLEAMLCEL_TypeDefinitionIndex = 14008;

class KFOLEAMLCEL : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::PBMFIOFOJMB PCKGGOHFLAO; // 0x18
	::System::String* ELDCKJFPIJL; // 0x28
	::System::String* KCEEJICFBAJ; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Byte FAENICJPIJI; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3D
	::System::Byte IBBLKMJBGBE; // 0x3E

	::System::Void _ctor(::PBMFIOFOJMB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PBMFIOFOJMB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KFOLEAMLCEL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFOLEAMLCEL_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* NKNBEELEMLM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFOLEAMLCEL_NKNBEELEMLM_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFOLEAMLCEL_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KFOLEAMLCEL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KFOLEAMLCEL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* CFFINOGBNIG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFOLEAMLCEL_CFFINOGBNIG_OFFSET))(this);
	}
};
