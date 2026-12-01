#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigBlackboardParam.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class LJJAIIFJPKL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class CancellationTokenSource; }

#define EALCKMGIEEH_AEAENIHJEMF_OFFSET UNITYSDK_OFFSET(0x19F1BFC0)
#define EALCKMGIEEH_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x19F1C7A0)
#define EALCKMGIEEH_BCBOELJIFPJ_OFFSET UNITYSDK_OFFSET(0x19F1D070)
#define EALCKMGIEEH_BMLGAFABAAO_OFFSET UNITYSDK_OFFSET(0x19F1C890)
#define EALCKMGIEEH_CFMJJJBAKIK_OFFSET UNITYSDK_OFFSET(0x19F1D060)
#define EALCKMGIEEH_DJAAHFJCCGD_OFFSET UNITYSDK_OFFSET(0x19F1CDE0)
#define EALCKMGIEEH_EACGGMLIBOH_OFFSET UNITYSDK_OFFSET(0x19F1C9E0)
#define EALCKMGIEEH_FFGLEFGDFJL_OFFSET UNITYSDK_OFFSET(0x19F1C730)
#define EALCKMGIEEH_FHDLCNAODFJ_OFFSET UNITYSDK_OFFSET(0x19F1C5B0)
#define EALCKMGIEEH_HIKNGEGMENK_OFFSET UNITYSDK_OFFSET(0x19F1C530)
#define EALCKMGIEEH_HOGEALLGPDE_OFFSET UNITYSDK_OFFSET(0x19F1C7C0)
#define EALCKMGIEEH_JDDCJEKAFNL_OFFSET UNITYSDK_OFFSET(0x19F1C8A0)
#define EALCKMGIEEH_JPGBKHGFLCA_OFFSET UNITYSDK_OFFSET(0x19F1BB90)
#define EALCKMGIEEH_KOBEAFKKNJD_OFFSET UNITYSDK_OFFSET(0x19F1CDD0)
#define EALCKMGIEEH_MAPGJFCAKAF_OFFSET UNITYSDK_OFFSET(0x19F1C720)
#define EALCKMGIEEH_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x19F1C9C0)
#define EALCKMGIEEH_MINDCPBCJPP_OFFSET UNITYSDK_OFFSET(0x19F1C9D0)
#define EALCKMGIEEH_MLNBEJOKCNC_OFFSET UNITYSDK_OFFSET(0x19F1C9F0)
#define EALCKMGIEEH_MPFNOPELNAA_OFFSET UNITYSDK_OFFSET(0x19F1C880)
#define EALCKMGIEEH_OJJJGFLLELB_OFFSET UNITYSDK_OFFSET(0x19F1C740)
#define EALCKMGIEEH_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x19F1B980)
#define EALCKMGIEEH_ONDETACH_OFFSET UNITYSDK_OFFSET(0x19F1BC90)
#define EALCKMGIEEH_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x19F1C080)
#define EALCKMGIEEH_ONENABLE_OFFSET UNITYSDK_OFFSET(0x19F1BD30)
#define EALCKMGIEEH_ONREADY_OFFSET UNITYSDK_OFFSET(0x19F1C270)
#define EALCKMGIEEH_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x19F1B870)
#define EALCKMGIEEH_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x19F1C9B0)
#define EALCKMGIEEH_PLCDKGHEGCC_OFFSET UNITYSDK_OFFSET(0x19F1C870)
#define EALCKMGIEEH_POPCHJMCMIA_OFFSET UNITYSDK_OFFSET(0x19F1C7B0)
#define EALCKMGIEEH__CTOR_OFFSET UNITYSDK_OFFSET(0x19F1C6E0)

inline static constexpr unsigned int EALCKMGIEEH_TypeDefinitionIndex = 59173;

class EALCKMGIEEH
{
public:
	::System::String* ACKCHLPBIDA; // 0x28
	::LJJAIIFJPKL* _KNNCKEOOGLF_k__BackingField; // 0x30
	::System::Threading::CancellationTokenSource* FDJAICLGNFC; // 0x38
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigBlackboardParam>* NHMBFFMIDHN; // 0x40
	::System::Threading::CancellationTokenSource* AACLOJJCNBC; // 0x48
	::System::Boolean _JFAFCBDOIPP_k__BackingField; // 0x50
	::System::Boolean _OCNJNCHINAN_k__BackingField; // 0x51
	::System::Boolean OLKJJAFHLBJ; // 0x52
	::System::Byte _padding0[0x1];
	::System::Int32 DNNFFDEPCEE; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EALCKMGIEEH__CTOR_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EALCKMGIEEH_ONRECYCLE_OFFSET))(this);
	}

	::System::Void OnAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EALCKMGIEEH_ONAWAKE_OFFSET))(this);
	}

	::System::Void OnDetach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EALCKMGIEEH_ONDETACH_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EALCKMGIEEH_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EALCKMGIEEH_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnReady()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EALCKMGIEEH_ONREADY_OFFSET))(this);
	}

	::System::Void MAPGJFCAKAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EALCKMGIEEH_MAPGJFCAKAF_OFFSET))(this);
	}

	::System::Boolean FFGLEFGDFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EALCKMGIEEH_FFGLEFGDFJL_OFFSET))(this);
	}

	::System::Void OJJJGFLLELB(::System::String* HEOLKGACDDL, ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigBlackboardParam>* EGECLILGNKL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigBlackboardParam>*))((::PBYTE)hIl2Cpp + EALCKMGIEEH_OJJJGFLLELB_OFFSET))(this, HEOLKGACDDL, EGECLILGNKL);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EALCKMGIEEH_ALNPHNFEABH_OFFSET))(this);
	}

	::LJJAIIFJPKL* POPCHJMCMIA()
	{
		return ((::LJJAIIFJPKL*(*)(::PVOID))((::PBYTE)hIl2Cpp + EALCKMGIEEH_POPCHJMCMIA_OFFSET))(this);
	}

	static ::Cysharp::Threading::Tasks::UniTask HOGEALLGPDE(::Foundation::ViewObject::ViewObjectHandle FJMKJNLDGLJ)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + EALCKMGIEEH_HOGEALLGPDE_OFFSET))(FJMKJNLDGLJ);
	}

	::System::Void PLCDKGHEGCC(::LJJAIIFJPKL* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::LJJAIIFJPKL*))((::PBYTE)hIl2Cpp + EALCKMGIEEH_PLCDKGHEGCC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MPFNOPELNAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EALCKMGIEEH_MPFNOPELNAA_OFFSET))(this);
	}

	static ::Cysharp::Threading::Tasks::UniTask AEAENIHJEMF(::Foundation::ViewObject::ViewObjectHandle FJMKJNLDGLJ, ::System::String* CCFAMDAHHBI, ::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::Foundation::ViewObject::ViewObjectHandle, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + EALCKMGIEEH_AEAENIHJEMF_OFFSET))(FJMKJNLDGLJ, CCFAMDAHHBI, PJDJEOFHLGM);
	}

	static ::Cysharp::Threading::Tasks::UniTask JPGBKHGFLCA(::Foundation::ViewObject::ViewObjectHandle FJMKJNLDGLJ, ::System::String* DBGODLAFBDF, ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigBlackboardParam>* CCIMDKLDEGB, ::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::Foundation::ViewObject::ViewObjectHandle, ::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigBlackboardParam>*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + EALCKMGIEEH_JPGBKHGFLCA_OFFSET))(FJMKJNLDGLJ, DBGODLAFBDF, CCIMDKLDEGB, PJDJEOFHLGM);
	}

	::System::Void BMLGAFABAAO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EALCKMGIEEH_BMLGAFABAAO_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Boolean JDDCJEKAFNL(::Foundation::ViewObject::ViewObjectHandle FJMKJNLDGLJ)
	{
		return ((::System::Boolean(*)(::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + EALCKMGIEEH_JDDCJEKAFNL_OFFSET))(FJMKJNLDGLJ);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EALCKMGIEEH_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EALCKMGIEEH_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void MINDCPBCJPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EALCKMGIEEH_MINDCPBCJPP_OFFSET))(this);
	}

	::System::Void EACGGMLIBOH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EALCKMGIEEH_EACGGMLIBOH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FHDLCNAODFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EALCKMGIEEH_FHDLCNAODFJ_OFFSET))(this);
	}

	static ::System::Void MLNBEJOKCNC(::Foundation::ViewObject::ViewObjectHandle FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + EALCKMGIEEH_MLNBEJOKCNC_OFFSET))(FJMKJNLDGLJ);
	}

	::System::Boolean KOBEAFKKNJD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EALCKMGIEEH_KOBEAFKKNJD_OFFSET))(this);
	}

	::System::Void HIKNGEGMENK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EALCKMGIEEH_HIKNGEGMENK_OFFSET))(this);
	}

	::System::Void DJAAHFJCCGD(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigBlackboardParam>* BKMJCCMLIDF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigBlackboardParam>*))((::PBYTE)hIl2Cpp + EALCKMGIEEH_DJAAHFJCCGD_OFFSET))(this, BKMJCCMLIDF);
	}

	::System::Boolean CFMJJJBAKIK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EALCKMGIEEH_CFMJJJBAKIK_OFFSET))(this);
	}

	::System::Void BCBOELJIFPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EALCKMGIEEH_BCBOELJIFPJ_OFFSET))(this);
	}
};
