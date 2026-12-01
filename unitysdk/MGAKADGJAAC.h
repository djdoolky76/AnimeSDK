#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MBEJEDDNLOH.h"
#include "unitysdk/OOEIENMGMMC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MGAKADGJAAC_BICPNLOKACB_OFFSET UNITYSDK_OFFSET(0x1AB6AB90)
#define MGAKADGJAAC_CCHFOGHFKCP_OFFSET UNITYSDK_OFFSET(0x1AB6A540)
#define MGAKADGJAAC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1AB6A650)
#define MGAKADGJAAC_EDOCBEFBCPN_OFFSET UNITYSDK_OFFSET(0x1AB6A880)
#define MGAKADGJAAC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1AB6ACD0)
#define MGAKADGJAAC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1AB6AB80)
#define MGAKADGJAAC_MHCIKLGNJLP_OFFSET UNITYSDK_OFFSET(0x1AB6A740)
#define MGAKADGJAAC__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB6A530)

inline static constexpr unsigned int MGAKADGJAAC_TypeDefinitionIndex = 15034;

class MGAKADGJAAC : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::MBEJEDDNLOH>* BGFBEEKNCBA; // 0x18
	::System::String* AILHNMDBMOI; // 0x20
	::OOEIENMGMMC PCKGGOHFLAO; // 0x28
	::System::Int32 OMBPLJGHBHF; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Byte FAENICJPIJI; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 AMGDDAHNHBI; // 0x40

	::System::Void _ctor(::OOEIENMGMMC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OOEIENMGMMC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MGAKADGJAAC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* CCHFOGHFKCP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAKADGJAAC_CCHFOGHFKCP_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAKADGJAAC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 MHCIKLGNJLP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAKADGJAAC_MHCIKLGNJLP_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MBEJEDDNLOH>* EDOCBEFBCPN()
	{
		return ((::System::Collections::Generic::List_1<::MBEJEDDNLOH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAKADGJAAC_EDOCBEFBCPN_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAKADGJAAC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 BICPNLOKACB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAKADGJAAC_BICPNLOKACB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MGAKADGJAAC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
