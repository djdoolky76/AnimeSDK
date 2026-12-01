#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBDAIFBCEFD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define DLPGOKMJPDI_COMFDFJDHAP_OFFSET UNITYSDK_OFFSET(0x17AF7060)
#define DLPGOKMJPDI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17AF7170)
#define DLPGOKMJPDI_EINHPFJMCOC_OFFSET UNITYSDK_OFFSET(0x17AF6E10)
#define DLPGOKMJPDI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17AF7260)
#define DLPGOKMJPDI_IMHOJLBMEPE_OFFSET UNITYSDK_OFFSET(0x17AF6CD0)
#define DLPGOKMJPDI_IOLJKKPOMKK_OFFSET UNITYSDK_OFFSET(0x17AF6F20)
#define DLPGOKMJPDI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17AF6CC0)
#define DLPGOKMJPDI_MHJNLBANGBN_OFFSET UNITYSDK_OFFSET(0x17AF6BB0)
#define DLPGOKMJPDI_NMLPAGIAIMK_OFFSET UNITYSDK_OFFSET(0x17AF7270)
#define DLPGOKMJPDI__CTOR_OFFSET UNITYSDK_OFFSET(0x17AF6BA0)

inline static constexpr unsigned int DLPGOKMJPDI_TypeDefinitionIndex = 14597;

class DLPGOKMJPDI : public ::System::Object
{
public:
	::System::String* HAGHFGEEDHH; // 0x10
	::System::String* IGMCFNIELBE; // 0x18
	::System::String* KJJCPOBFBKC; // 0x20
	::System::String* GDOIJIMMCPE; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::OBDAIFBCEFD PCKGGOHFLAO; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x48
	::System::Byte FAENICJPIJI; // 0x49
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4A
	::System::Byte _padding0[0x1];
	::System::Int32 FGBFEGIHHJL; // 0x4C
	::System::Int32 PILAPDCGDIO; // 0x50
	::System::Int32 FPLFDLDFIOM; // 0x54

	::System::Void _ctor(::OBDAIFBCEFD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OBDAIFBCEFD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DLPGOKMJPDI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* MHJNLBANGBN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLPGOKMJPDI_MHJNLBANGBN_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DLPGOKMJPDI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 IMHOJLBMEPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLPGOKMJPDI_IMHOJLBMEPE_OFFSET))(this);
	}

	::System::String* EINHPFJMCOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLPGOKMJPDI_EINHPFJMCOC_OFFSET))(this);
	}

	::System::Int32 IOLJKKPOMKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLPGOKMJPDI_IOLJKKPOMKK_OFFSET))(this);
	}

	::System::String* COMFDFJDHAP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLPGOKMJPDI_COMFDFJDHAP_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLPGOKMJPDI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DLPGOKMJPDI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 NMLPAGIAIMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLPGOKMJPDI_NMLPAGIAIMK_OFFSET))(this);
	}
};
