#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFBIDDJLMKH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KEBJINLPOMC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18C2B5F0)
#define KEBJINLPOMC_GOCPGPIIMEJ_OFFSET UNITYSDK_OFFSET(0x18C2B1D0)
#define KEBJINLPOMC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18C2B6E0)
#define KEBJINLPOMC_KMLLLICEPKM_OFFSET UNITYSDK_OFFSET(0x18C2B320)
#define KEBJINLPOMC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18C2B310)
#define KEBJINLPOMC__CTOR_OFFSET UNITYSDK_OFFSET(0x18C2B1C0)

inline static constexpr unsigned int KEBJINLPOMC_TypeDefinitionIndex = 17273;

class KEBJINLPOMC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* ILNJEHCEKLH; // 0x10
	::EFBIDDJLMKH PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 LKPICLOPMON; // 0x34

	::System::Void _ctor(::EFBIDDJLMKH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EFBIDDJLMKH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KEBJINLPOMC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GOCPGPIIMEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEBJINLPOMC_GOCPGPIIMEJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KEBJINLPOMC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* KMLLLICEPKM()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEBJINLPOMC_KMLLLICEPKM_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEBJINLPOMC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KEBJINLPOMC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
