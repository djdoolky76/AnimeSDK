#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJPGLNFCJHP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EFFGFKLMOLF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x190C75D0)
#define EFFGFKLMOLF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x190C7340)
#define EFFGFKLMOLF_IMHOJLBMEPE_OFFSET UNITYSDK_OFFSET(0x190C7350)
#define EFFGFKLMOLF_KMLLLICEPKM_OFFSET UNITYSDK_OFFSET(0x190C7490)
#define EFFGFKLMOLF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x190C76C0)
#define EFFGFKLMOLF__CTOR_OFFSET UNITYSDK_OFFSET(0x190C7330)

inline static constexpr unsigned int EFFGFKLMOLF_TypeDefinitionIndex = 12629;

class EFFGFKLMOLF : public ::System::Object
{
public:
	::EJPGLNFCJHP PCKGGOHFLAO; // 0x10
	::System::String* IGMCFNIELBE; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 NEFPHKGFOLI; // 0x30
	::System::Int32 ILNJEHCEKLH; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 OFEJJIBFABD; // 0x3C
	::System::Int32 PILAPDCGDIO; // 0x40

	::System::Void _ctor(::EJPGLNFCJHP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EJPGLNFCJHP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EFFGFKLMOLF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EFFGFKLMOLF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 IMHOJLBMEPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFGFKLMOLF_IMHOJLBMEPE_OFFSET))(this);
	}

	::System::Int32 KMLLLICEPKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFGFKLMOLF_KMLLLICEPKM_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFGFKLMOLF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFGFKLMOLF_LHFANFEPJHL_OFFSET))(this);
	}
};
