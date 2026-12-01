#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LKANLMAGEMG;
namespace System { class Action; }

#define CAJKMKEEEIB_AOJKBFANCFL_OFFSET UNITYSDK_OFFSET(0x14235400)
#define CAJKMKEEEIB_GDDJOCDADMC_OFFSET UNITYSDK_OFFSET(0x14235520)
#define CAJKMKEEEIB_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x14206590)
#define CAJKMKEEEIB_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x14206B40)
#define CAJKMKEEEIB_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x14235410)
#define CAJKMKEEEIB_NGHNAEAHDOH_OFFSET UNITYSDK_OFFSET(0x14206A80)
#define CAJKMKEEEIB_PNHPIFOAEDJ_OFFSET UNITYSDK_OFFSET(0x14235570)
#define CAJKMKEEEIB__CTOR_OFFSET UNITYSDK_OFFSET(0x142353F0)

inline static constexpr unsigned int CAJKMKEEEIB_TypeDefinitionIndex = 72063;

class CAJKMKEEEIB : public ::System::Object
{
public:
	::System::Action* NENBLDPKCON; // 0x10
	::LKANLMAGEMG* OOMJJDHLDDD; // 0x18
	::System::Action* HCDICHGGFPA; // 0x20
	::System::Single PIJMJJEJEJN; // 0x28
	::System::Int32 GGOBEENLJAN; // 0x2C
	::System::Single DODBEAFKKHO; // 0x30
	::System::Int32 JOOPPLLMGCE; // 0x34
	::System::Boolean IDJPOAHMIMP; // 0x38
	::System::Byte _padding0[0x3];
	::System::Single EFPCOEKOGNJ; // 0x3C
	::System::Single ACBDCNBLKKG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAJKMKEEEIB__CTOR_OFFSET))(this);
	}

	::System::Void NGHNAEAHDOH(::System::Single ODKENGMNCLL, ::System::Int32 BGDNEOLOMCF, ::System::Action* IILHKMNNKNJ, ::System::Action* GNHMKCDNPFL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Int32, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + CAJKMKEEEIB_NGHNAEAHDOH_OFFSET))(this, ODKENGMNCLL, BGDNEOLOMCF, IILHKMNNKNJ, GNHMKCDNPFL);
	}

	::System::Boolean AOJKBFANCFL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CAJKMKEEEIB_AOJKBFANCFL_OFFSET))(this);
	}

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAJKMKEEEIB_HGIACFPEPKO_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Int32 DDPOIEOABOB, ::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + CAJKMKEEEIB_LNGEAACMLEP_OFFSET))(this, DDPOIEOABOB, HILCHFMJCHO);
	}

	::System::Void GDDJOCDADMC(::LKANLMAGEMG* IMDKNKDPLAO)
	{
		return ((::System::Void(*)(::PVOID, ::LKANLMAGEMG*))((::PBYTE)hIl2Cpp + CAJKMKEEEIB_GDDJOCDADMC_OFFSET))(this, IMDKNKDPLAO);
	}

	::System::Void PNHPIFOAEDJ(::System::Int32 DDPOIEOABOB, ::System::Int32 KHEMFNIJOPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CAJKMKEEEIB_PNHPIFOAEDJ_OFFSET))(this, DDPOIEOABOB, KHEMFNIJOPE);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAJKMKEEEIB_KEEAOKKEBJL_OFFSET))(this);
	}
};
