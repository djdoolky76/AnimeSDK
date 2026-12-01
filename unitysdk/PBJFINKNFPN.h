#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GOCLAANKIJM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define PBJFINKNFPN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1BB9EAB0)
#define PBJFINKNFPN_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1BB9E970)
#define PBJFINKNFPN_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x1BB9EBC0)
#define PBJFINKNFPN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1BB9EBA0)
#define PBJFINKNFPN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1BB9EBB0)
#define PBJFINKNFPN__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB9E960)

inline static constexpr unsigned int PBJFINKNFPN_TypeDefinitionIndex = 9946;

class PBJFINKNFPN : public ::System::Object
{
public:
	::System::String* KAFAHOCMOMA; // 0x10
	::GOCLAANKIJM PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* JDPOPGJNMME; // 0x30
	::System::String* HCGGKAJNPMP; // 0x38
	::System::Int32 JIGGEONDDJN; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x44
	::System::Byte FAENICJPIJI; // 0x45
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x46
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x48

	::System::Void _ctor(::GOCLAANKIJM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GOCLAANKIJM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PBJFINKNFPN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBJFINKNFPN_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBJFINKNFPN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PBJFINKNFPN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PBJFINKNFPN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBJFINKNFPN_HDBDPOJPCAG_OFFSET))(this);
	}
};
