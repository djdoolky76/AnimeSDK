#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"

class DCALDBAGMKK;
namespace Foundation { template <typename T1, typename T2> class PriorityQueue_2; }
namespace System { class EventArgs; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Threading { class CancellationTokenSource; }

#define FNGFONGGGAB_BGDHJBBADLA_OFFSET UNITYSDK_OFFSET(0x1604C970)
#define FNGFONGGGAB_BGNNGHNOGHK_OFFSET UNITYSDK_OFFSET(0x1604BB00)
#define FNGFONGGGAB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1604B840)
#define FNGFONGGGAB_DNHCABEKCHP_OFFSET UNITYSDK_OFFSET(0x1604C010)
#define FNGFONGGGAB_FBANMLMGAPL_OFFSET UNITYSDK_OFFSET(0x1604C910)
#define FNGFONGGGAB_FGMIMHNNDDK_OFFSET UNITYSDK_OFFSET(0x1604B2F0)
#define FNGFONGGGAB_FOMPLOMHMLE_OFFSET UNITYSDK_OFFSET(0x1604B7C0)
#define FNGFONGGGAB_IBENHBJBABH_OFFSET UNITYSDK_OFFSET(0x1604AFB0)
#define FNGFONGGGAB_IEKEDOMDFAN_OFFSET UNITYSDK_OFFSET(0x1604C6C0)
#define FNGFONGGGAB_IJOAJNHAIAO_OFFSET UNITYSDK_OFFSET(0x1604C360)
#define FNGFONGGGAB_JCDFJNDHJJL_OFFSET UNITYSDK_OFFSET(0x1604BF60)
#define FNGFONGGGAB_KEAMPLHNBKK_OFFSET UNITYSDK_OFFSET(0x1604C5C0)
#define FNGFONGGGAB_KOOJJCAIPJB_OFFSET UNITYSDK_OFFSET(0x1604C640)
#define FNGFONGGGAB_LHPBJKCNFMF_OFFSET UNITYSDK_OFFSET(0x1604C8B0)
#define FNGFONGGGAB_NNHACGNCMFO_OFFSET UNITYSDK_OFFSET(0x1604CE20)
#define FNGFONGGGAB_NNPPDJHBDPD_OFFSET UNITYSDK_OFFSET(0x1604C9F0)
#define FNGFONGGGAB_OIOPKMLAGIL_OFFSET UNITYSDK_OFFSET(0x1603CAF0)
#define FNGFONGGGAB_ONCREATE_OFFSET UNITYSDK_OFFSET(0x1604AB60)
#define FNGFONGGGAB__CTOR_OFFSET UNITYSDK_OFFSET(0x1604BE20)

inline static constexpr unsigned int FNGFONGGGAB_TypeDefinitionIndex = 93364;

class FNGFONGGGAB
{
public:
	::System::Threading::CancellationTokenSource* EGGOJJIEFFP; // 0x10
	::Foundation::PriorityQueue_2<::DCALDBAGMKK*, ::System::Int32>* DFJFICHODPM; // 0x18
	::System::Action_1<::System::Int32>* CJCLCPBCDBH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* DKDOAEHOBCL; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::DCALDBAGMKK*>* JKDDNELBGMK; // 0x30
	::System::Int32 OFIEIJAGALB; // 0x38
	::System::Boolean CEMDMOPIJBF; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNGFONGGGAB__CTOR_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNGFONGGGAB_ONCREATE_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNGFONGGGAB_DISPOSE_OFFSET))(this);
	}

	::System::Boolean JCDFJNDHJJL(::System::Int32 JDCFKEBGCAD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FNGFONGGGAB_JCDFJNDHJJL_OFFSET))(this, JDCFKEBGCAD);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid FOMPLOMHMLE()
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID))((::PBYTE)hIl2Cpp + FNGFONGGGAB_FOMPLOMHMLE_OFFSET))(this);
	}

	::System::Void DNHCABEKCHP(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + FNGFONGGGAB_DNHCABEKCHP_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void KEAMPLHNBKK(::System::Action_1<::System::Int32>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + FNGFONGGGAB_KEAMPLHNBKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KOOJJCAIPJB(::System::Action_1<::System::Int32>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + FNGFONGGGAB_KOOJJCAIPJB_OFFSET))(this, HNKPIJBBEMN);
	}

	::DCALDBAGMKK* OIOPKMLAGIL(::System::Int32 JDCFKEBGCAD, ::System::Boolean MFLFDNEKLCD)
	{
		return ((::DCALDBAGMKK*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + FNGFONGGGAB_OIOPKMLAGIL_OFFSET))(this, JDCFKEBGCAD, MFLFDNEKLCD);
	}

	::System::Void BGNNGHNOGHK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNGFONGGGAB_BGNNGHNOGHK_OFFSET))(this);
	}

	::System::Void LHPBJKCNFMF(::DCALDBAGMKK* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::DCALDBAGMKK*))((::PBYTE)hIl2Cpp + FNGFONGGGAB_LHPBJKCNFMF_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void FBANMLMGAPL(::DCALDBAGMKK* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::DCALDBAGMKK*))((::PBYTE)hIl2Cpp + FNGFONGGGAB_FBANMLMGAPL_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Collections::Generic::IEnumerable_1<::DCALDBAGMKK*>* BGDHJBBADLA()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::DCALDBAGMKK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNGFONGGGAB_BGDHJBBADLA_OFFSET))(this);
	}

	::System::Void IJOAJNHAIAO(::System::Int32 JDCFKEBGCAD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FNGFONGGGAB_IJOAJNHAIAO_OFFSET))(this, JDCFKEBGCAD);
	}

	::System::Void NNPPDJHBDPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNGFONGGGAB_NNPPDJHBDPD_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::System::Int32>* FGMIMHNNDDK()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNGFONGGGAB_FGMIMHNNDDK_OFFSET))(this);
	}

	::System::Void IBENHBJBABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNGFONGGGAB_IBENHBJBABH_OFFSET))(this);
	}

	::System::Void NNHACGNCMFO(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + FNGFONGGGAB_NNHACGNCMFO_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void IEKEDOMDFAN(::System::Int32 JDCFKEBGCAD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FNGFONGGGAB_IEKEDOMDFAN_OFFSET))(this, JDCFKEBGCAD);
	}
};
