#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PJMPJLLGCHL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LPPGAFEKLIP_CCBPKACIHIE_OFFSET UNITYSDK_OFFSET(0x1AB5FEB0)
#define LPPGAFEKLIP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1AB5FDC0)
#define LPPGAFEKLIP_EBFEHHHPDCD_OFFSET UNITYSDK_OFFSET(0x1AB5FAE0)
#define LPPGAFEKLIP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1AB5FDB0)
#define LPPGAFEKLIP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1AB5F990)
#define LPPGAFEKLIP_LKPKJCJHEIL_OFFSET UNITYSDK_OFFSET(0x1AB5F9A0)
#define LPPGAFEKLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB5F980)

inline static constexpr unsigned int LPPGAFEKLIP_TypeDefinitionIndex = 16506;

class LPPGAFEKLIP : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* KPLIHHCCIGD; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::PJMPJLLGCHL PCKGGOHFLAO; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* EMAMPJMLEHN; // 0x30
	::System::Int32 PBKOLLIKKGG; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Byte FAENICJPIJI; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x40

	::System::Void _ctor(::PJMPJLLGCHL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PJMPJLLGCHL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LPPGAFEKLIP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPGAFEKLIP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 LKPKJCJHEIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPGAFEKLIP_LKPKJCJHEIL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* EBFEHHHPDCD()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPGAFEKLIP_EBFEHHHPDCD_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LPPGAFEKLIP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPGAFEKLIP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CCBPKACIHIE()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPGAFEKLIP_CCBPKACIHIE_OFFSET))(this);
	}
};
