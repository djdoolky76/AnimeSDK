#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLAOHFBJAJL.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define CKBGFDJLDEO_AOLCMLHOINH_OFFSET UNITYSDK_OFFSET(0x190984D0)
#define CKBGFDJLDEO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x190B4560)
#define CKBGFDJLDEO_DNFGLJGKNKN_OFFSET UNITYSDK_OFFSET(0x190987F0)
#define CKBGFDJLDEO_EHEBDOFGOEC_OFFSET UNITYSDK_OFFSET(0x19098340)
#define CKBGFDJLDEO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x190B4720)
#define CKBGFDJLDEO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x190B4650)
#define CKBGFDJLDEO_NNPONMBGDCC_OFFSET UNITYSDK_OFFSET(0x190B4410)
#define CKBGFDJLDEO__CTOR_OFFSET UNITYSDK_OFFSET(0x190B43C0)

inline static constexpr unsigned int CKBGFDJLDEO_TypeDefinitionIndex = 15529;

class CKBGFDJLDEO : public ::System::Object
{
public:
	::Foundation::AssetPath GIACGBFIPIP; // 0x10
	::DLAOHFBJAJL PCKGGOHFLAO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::String* GBACJAKECPC; // 0x38
	::System::UInt64 OOCPGIBIEAG; // 0x40
	::System::Int32 INDEHNICMCA; // 0x48
	::System::Byte IBBLKMJBGBE; // 0x4C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4D
	::System::Byte FAENICJPIJI; // 0x4E

	::System::Void _ctor(::DLAOHFBJAJL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DLAOHFBJAJL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CKBGFDJLDEO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 DNFGLJGKNKN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKBGFDJLDEO_DNFGLJGKNKN_OFFSET))(this);
	}

	::Foundation::AssetPath AOLCMLHOINH()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + CKBGFDJLDEO_AOLCMLHOINH_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKBGFDJLDEO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CKBGFDJLDEO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* EHEBDOFGOEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKBGFDJLDEO_EHEBDOFGOEC_OFFSET))(this);
	}

	::System::UInt64 NNPONMBGDCC()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + CKBGFDJLDEO_NNPONMBGDCC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CKBGFDJLDEO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
