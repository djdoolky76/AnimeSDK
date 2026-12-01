#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFCOPGCENLK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JKIOFFOFJDO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x158C55F0)
#define JKIOFFOFJDO_GGALCACJCPI_OFFSET UNITYSDK_OFFSET(0x158C5160)
#define JKIOFFOFJDO_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x158C53D0)
#define JKIOFFOFJDO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x158C53C0)
#define JKIOFFOFJDO_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x158C56E0)
#define JKIOFFOFJDO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x158C52A0)
#define JKIOFFOFJDO_MHKAMOCJDOD_OFFSET UNITYSDK_OFFSET(0x158C52B0)
#define JKIOFFOFJDO_MMNAHFIGKCO_OFFSET UNITYSDK_OFFSET(0x158C54E0)
#define JKIOFFOFJDO__CTOR_OFFSET UNITYSDK_OFFSET(0x158C5150)

inline static constexpr unsigned int JKIOFFOFJDO_TypeDefinitionIndex = 11569;

class JKIOFFOFJDO : public ::System::Object
{
public:
	::System::String* MPKNDHMFKIM; // 0x10
	::System::String* KAFAHOCMOMA; // 0x18
	::System::String* CFNPBCLDFKO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::IFCOPGCENLK PCKGGOHFLAO; // 0x30
	::System::String* HCGGKAJNPMP; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x48
	::System::Byte FAENICJPIJI; // 0x49
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4A
	::System::Byte _padding0[0x1];
	::System::Int32 ADEBJOMAIBN; // 0x4C

	::System::Void _ctor(::IFCOPGCENLK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IFCOPGCENLK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JKIOFFOFJDO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GGALCACJCPI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKIOFFOFJDO_GGALCACJCPI_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JKIOFFOFJDO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* MHKAMOCJDOD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKIOFFOFJDO_MHKAMOCJDOD_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JKIOFFOFJDO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKIOFFOFJDO_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::String* MMNAHFIGKCO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKIOFFOFJDO_MMNAHFIGKCO_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKIOFFOFJDO_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKIOFFOFJDO_KKEIOLLBCJM_OFFSET))(this);
	}
};
