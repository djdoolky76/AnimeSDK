#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPOKICJCIFA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define IHIIIAIPOEA_CBFPGNLLMCN_OFFSET UNITYSDK_OFFSET(0x16C35770)
#define IHIIIAIPOEA_CPJHNPDNGFD_OFFSET UNITYSDK_OFFSET(0x16C35660)
#define IHIIIAIPOEA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16C35B30)
#define IHIIIAIPOEA_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16C35510)
#define IHIIIAIPOEA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16C35500)
#define IHIIIAIPOEA_KIEBBDMAFLO_OFFSET UNITYSDK_OFFSET(0x16C35880)
#define IHIIIAIPOEA_KOJPPGDCANA_OFFSET UNITYSDK_OFFSET(0x16C359D0)
#define IHIIIAIPOEA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16C35650)
#define IHIIIAIPOEA__CTOR_OFFSET UNITYSDK_OFFSET(0x16C354F0)

inline static constexpr unsigned int IHIIIAIPOEA_TypeDefinitionIndex = 16958;

class IHIIIAIPOEA : public ::System::Object
{
public:
	::MPOKICJCIFA PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* OAHCLIKHCGB; // 0x28
	::System::String* HFPLLKNMPFL; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Boolean IJIEEHDBFMB; // 0x3A
	::System::Byte FAENICJPIJI; // 0x3B
	::System::UInt32 MKBOALJNGDB; // 0x3C
	::System::UInt64 MIMEOJCJACO; // 0x40

	::System::Void _ctor(::MPOKICJCIFA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MPOKICJCIFA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IHIIIAIPOEA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IHIIIAIPOEA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::UInt32 GCBPCEEKCKB()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHIIIAIPOEA_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IHIIIAIPOEA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* CPJHNPDNGFD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHIIIAIPOEA_CPJHNPDNGFD_OFFSET))(this);
	}

	::System::String* CBFPGNLLMCN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHIIIAIPOEA_CBFPGNLLMCN_OFFSET))(this);
	}

	::System::UInt64 KIEBBDMAFLO()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + IHIIIAIPOEA_KIEBBDMAFLO_OFFSET))(this);
	}

	::System::Boolean KOJPPGDCANA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IHIIIAIPOEA_KOJPPGDCANA_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHIIIAIPOEA_DJOBENINBLG_OFFSET))(this);
	}
};
