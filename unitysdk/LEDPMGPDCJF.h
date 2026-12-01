#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EEKNCGJGJPD;
class FHLENCJPBEJ;
class GPBBKFJLDOI;
class JOHPDBABDHD;
class KGIIFCANODM;
class NKPOIENLHGH;
class OGPCCGIDOJD;
class PJOHNPPBOPN;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LEDPMGPDCJF_HLIDBEFLLFG_1_OFFSET UNITYSDK_OFFSET(0x135E2900)
#define LEDPMGPDCJF_HLIDBEFLLFG_OFFSET UNITYSDK_OFFSET(0x135E1990)
#define LEDPMGPDCJF_IBIPDJMICEN_OFFSET UNITYSDK_OFFSET(0x135E2780)
#define LEDPMGPDCJF_JNLBLNFBOJE_OFFSET UNITYSDK_OFFSET(0x135E2500)
#define LEDPMGPDCJF__CTOR_OFFSET UNITYSDK_OFFSET(0x135E15E0)

inline static constexpr unsigned int LEDPMGPDCJF_TypeDefinitionIndex = 82747;

class LEDPMGPDCJF : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* BMPLOJPDIJO; // 0x10
	::System::Collections::Generic::List_1<::OGPCCGIDOJD*>* AKBGJCFJLLF; // 0x18
	::System::Collections::Generic::List_1<::PJOHNPPBOPN*>* OMNMNECKCGH; // 0x20
	::System::Collections::Generic::List_1<::GPBBKFJLDOI*>* EONHDKGAEDB; // 0x28
	::System::Collections::Generic::List_1<::EEKNCGJGJPD*>* CHNPNOABIMB; // 0x30
	::System::Collections::Generic::List_1<::System::UInt32>* MHBJDMLCGEB; // 0x38
	::System::Collections::Generic::List_1<::System::Int32>* OIODPPPBNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* POOPGHCLALC; // 0x48
	::System::Collections::Generic::List_1<::System::Int32>* EGDFDOOCJBC; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* MMHJBPHMGLF; // 0x58
	::System::Collections::Generic::List_1<::NKPOIENLHGH*>* DJAJDAEADCH; // 0x60
	::System::Collections::Generic::List_1<::KGIIFCANODM*>* JOCHJHNCFJC; // 0x68
	::System::UInt32 CINIJNAPKFO; // 0x70
	::System::Boolean FINPKJKHDBN; // 0x74

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDPMGPDCJF__CTOR_OFFSET))(this);
	}

	::System::Void HLIDBEFLLFG(::JOHPDBABDHD* KLCCLNDHLHF)
	{
		return ((::System::Void(*)(::PVOID, ::JOHPDBABDHD*))((::PBYTE)hIl2Cpp + LEDPMGPDCJF_HLIDBEFLLFG_OFFSET))(this, KLCCLNDHLHF);
	}

	::System::Void JNLBLNFBOJE(::KGIIFCANODM* EPCEOCBCCHJ)
	{
		return ((::System::Void(*)(::PVOID, ::KGIIFCANODM*))((::PBYTE)hIl2Cpp + LEDPMGPDCJF_JNLBLNFBOJE_OFFSET))(this, EPCEOCBCCHJ);
	}

	::System::Void IBIPDJMICEN(::System::UInt32 NHMHEDEOGLG)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LEDPMGPDCJF_IBIPDJMICEN_OFFSET))(this, NHMHEDEOGLG);
	}

	::System::Void HLIDBEFLLFG_1(::FHLENCJPBEJ* KLCCLNDHLHF)
	{
		return ((::System::Void(*)(::PVOID, ::FHLENCJPBEJ*))((::PBYTE)hIl2Cpp + LEDPMGPDCJF_HLIDBEFLLFG_1_OFFSET))(this, KLCCLNDHLHF);
	}
};
