#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENADHIFJDOP_HPKPBOCJMAL.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"

class ReplayChangeEvent;
class ReplayCheckpoint;
class ReplayFullData;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Threading { class CancellationTokenSource; }
template <typename T> class FBOIJHIFHPD_1;

#define ENADHIFJDOP_AHIFHEJABCM_OFFSET UNITYSDK_OFFSET(0x1E5357D0)
#define ENADHIFJDOP_BEOIKCMCNPB_OFFSET UNITYSDK_OFFSET(0x1E534F10)
#define ENADHIFJDOP_BHCLFAODIFI_OFFSET UNITYSDK_OFFSET(0x1E535190)
#define ENADHIFJDOP_BJGKFEGIOGN_OFFSET UNITYSDK_OFFSET(0x1E535F90)
#define ENADHIFJDOP_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x1E534E50)
#define ENADHIFJDOP_GAIHHHACLGJ_OFFSET UNITYSDK_OFFSET(0x1E535FE0)
#define ENADHIFJDOP_INAAPGCIAEL_OFFSET UNITYSDK_OFFSET(0x1E534F20)
#define ENADHIFJDOP_JCNILFKPNFG_OFFSET UNITYSDK_OFFSET(0x1E535650)
#define ENADHIFJDOP_JGCAMEMNLNO_OFFSET UNITYSDK_OFFSET(0x1E536030)
#define ENADHIFJDOP_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1E535AB0)
#define ENADHIFJDOP__CTOR_OFFSET UNITYSDK_OFFSET(0x1E534E40)

inline static constexpr unsigned int ENADHIFJDOP_TypeDefinitionIndex = 35643;

class ENADHIFJDOP : public ::System::Object
{
public:
	::System::Action_2<::System::String*, ::System::Object*>* DBBMHIKNNCO; // 0x10
	::FBOIJHIFHPD_1<::ReplayChangeEvent*>* ECGLGMNFPPN; // 0x18
	::System::Threading::CancellationToken OAIEHIOIENN; // 0x20
	::System::String* CNIENEBJKFH; // 0x28
	::System::Action_2<::System::String*, ::System::Object*>* PDFAFDCEKEE; // 0x30
	::ReplayFullData* COAEGJFDHFF; // 0x38
	::System::Threading::CancellationTokenSource* MPBGMABHPCI; // 0x40
	::ENADHIFJDOP_HPKPBOCJMAL AECCFNONGLH; // 0x48
	::System::Boolean HMLACGNNBCL; // 0x4C
	::System::Boolean IKFDHOEDOKI; // 0x4D
	::System::Byte _padding0[0x2];
	::System::Single CGCFNPJNMLN; // 0x50
	::System::Int32 IJJELIEGOMM; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENADHIFJDOP__CTOR_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENADHIFJDOP_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::String* BEOIKCMCNPB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENADHIFJDOP_BEOIKCMCNPB_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid INAAPGCIAEL(::ReplayFullData* PHHDCIKMJBO)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::ReplayFullData*))((::PBYTE)hIl2Cpp + ENADHIFJDOP_INAAPGCIAEL_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void BHCLFAODIFI(::System::String* PNMFOKAHPHG, ::System::Object* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + ENADHIFJDOP_BHCLFAODIFI_OFFSET))(this, PNMFOKAHPHG, HNKPIJBBEMN);
	}

	::System::Void KBMCCJFGBFI(::ReplayCheckpoint* PPGJBGBHNIE, ::System::String* DDEGGCFEIOC)
	{
		return ((::System::Void(*)(::PVOID, ::ReplayCheckpoint*, ::System::String*))((::PBYTE)hIl2Cpp + ENADHIFJDOP_KBMCCJFGBFI_OFFSET))(this, PPGJBGBHNIE, DDEGGCFEIOC);
	}

	::System::Void BJGKFEGIOGN(::System::Action_2<::System::String*, ::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::String*, ::System::Object*>*))((::PBYTE)hIl2Cpp + ENADHIFJDOP_BJGKFEGIOGN_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::String* AHIFHEJABCM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENADHIFJDOP_AHIFHEJABCM_OFFSET))(this);
	}

	::System::Void GAIHHHACLGJ(::System::Action_2<::System::String*, ::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::String*, ::System::Object*>*))((::PBYTE)hIl2Cpp + ENADHIFJDOP_GAIHHHACLGJ_OFFSET))(this, FBOBPCBMJCP);
	}

	::ReplayFullData* JGCAMEMNLNO()
	{
		return ((::ReplayFullData*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENADHIFJDOP_JGCAMEMNLNO_OFFSET))(this);
	}

	::System::Boolean JCNILFKPNFG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ENADHIFJDOP_JCNILFKPNFG_OFFSET))(this);
	}
};
