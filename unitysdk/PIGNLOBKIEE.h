#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIGNLOBKIEE_JIEOHMDGIKI.h"
#include "unitysdk/PIGNLOBKIEE_KPMFCNKILGJ.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/PIGNLOBKIEE_FLPDCCPNDAL.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class GHABGNEMJHA;
class INBIFBBJNMN;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class Collider; }

#define PIGNLOBKIEE_BCIOFJOEACD_OFFSET UNITYSDK_OFFSET(0x192B7AA0)
#define PIGNLOBKIEE_BGLPOLBJOPN_OFFSET UNITYSDK_OFFSET(0x192B84F0)
#define PIGNLOBKIEE_BGNLOPIMIJJ_OFFSET UNITYSDK_OFFSET(0x192B85C0)
#define PIGNLOBKIEE_BNDFFIPMFFP_OFFSET UNITYSDK_OFFSET(0x192B7190)
#define PIGNLOBKIEE_BOMHCEHNGOJ_OFFSET UNITYSDK_OFFSET(0x192B8460)
#define PIGNLOBKIEE_CMCGGPJPBPB_OFFSET UNITYSDK_OFFSET(0x192B97E0)
#define PIGNLOBKIEE_DHIOPLCNDKE_OFFSET UNITYSDK_OFFSET(0x192B85D0)
#define PIGNLOBKIEE_DJKMDJCKNNK_OFFSET UNITYSDK_OFFSET(0x192B9730)
#define PIGNLOBKIEE_ECPJKMAEJDE_OFFSET UNITYSDK_OFFSET(0x192B9420)
#define PIGNLOBKIEE_EHEIGEFNKOM_OFFSET UNITYSDK_OFFSET(0x192B7430)
#define PIGNLOBKIEE_EJACHFGHBPM_OFFSET UNITYSDK_OFFSET(0x192B85B0)
#define PIGNLOBKIEE_EOBENEGIDPF_OFFSET UNITYSDK_OFFSET(0x192B8050)
#define PIGNLOBKIEE_EOFGEKLAELP_OFFSET UNITYSDK_OFFSET(0x192B9350)
#define PIGNLOBKIEE_FFNDLABIOOJ_OFFSET UNITYSDK_OFFSET(0x192B6B30)
#define PIGNLOBKIEE_FHEGBIDMIMK_OFFSET UNITYSDK_OFFSET(0x192B7320)
#define PIGNLOBKIEE_FOJAGJFCNPL_OFFSET UNITYSDK_OFFSET(0x192B7B30)
#define PIGNLOBKIEE_GCBCNJHLENE_OFFSET UNITYSDK_OFFSET(0x192B85A0)
#define PIGNLOBKIEE_GGDHMMDGELK_OFFSET UNITYSDK_OFFSET(0x192B8A80)
#define PIGNLOBKIEE_GJPLGJBENFM_OFFSET UNITYSDK_OFFSET(0x192B6BC0)
#define PIGNLOBKIEE_GKPELMHBGIJ_OFFSET UNITYSDK_OFFSET(0x192B8E40)
#define PIGNLOBKIEE_GNCMIKIEIFM_OFFSET UNITYSDK_OFFSET(0x192B6CA0)
#define PIGNLOBKIEE_HFDNGCCONAL_OFFSET UNITYSDK_OFFSET(0x192B9CF0)
#define PIGNLOBKIEE_HPPFKKPOFBG_OFFSET UNITYSDK_OFFSET(0x192B6980)
#define PIGNLOBKIEE_JDIKHPDBLOB_OFFSET UNITYSDK_OFFSET(0x192B8060)
#define PIGNLOBKIEE_JFLABCBLJOP_OFFSET UNITYSDK_OFFSET(0x192B74A0)
#define PIGNLOBKIEE_JMNDLGKHFGP_OFFSET UNITYSDK_OFFSET(0x192B9900)
#define PIGNLOBKIEE_KBDJONEFOBA_OFFSET UNITYSDK_OFFSET(0x192B7410)
#define PIGNLOBKIEE_KBMLGHGGKFH_OFFSET UNITYSDK_OFFSET(0x192B7420)
#define PIGNLOBKIEE_KKEINBFCKGE_OFFSET UNITYSDK_OFFSET(0x192B67C0)
#define PIGNLOBKIEE_KPFENEHNMCJ_OFFSET UNITYSDK_OFFSET(0x192B99D0)
#define PIGNLOBKIEE_LGPIMPECAOB_OFFSET UNITYSDK_OFFSET(0x192B7660)
#define PIGNLOBKIEE_MEMPGKHFMPK_OFFSET UNITYSDK_OFFSET(0x192B7610)
#define PIGNLOBKIEE_MIHGDICPLGM_OFFSET UNITYSDK_OFFSET(0x192B7CD0)
#define PIGNLOBKIEE_NOIAFAEFIKE_OFFSET UNITYSDK_OFFSET(0x192B8100)
#define PIGNLOBKIEE_ODHMJJCMACP_OFFSET UNITYSDK_OFFSET(0x192B8BA0)
#define PIGNLOBKIEE_OGBKCFAICCJ_OFFSET UNITYSDK_OFFSET(0x192B8880)
#define PIGNLOBKIEE_OGKOGADLLEF_OFFSET UNITYSDK_OFFSET(0x192B7D90)
#define PIGNLOBKIEE_OIGAGIMGOND_OFFSET UNITYSDK_OFFSET(0x192B9500)
#define PIGNLOBKIEE_ONMDICFLIHK_OFFSET UNITYSDK_OFFSET(0x192B5CE0)
#define PIGNLOBKIEE_PNFFHMOAEFD_OFFSET UNITYSDK_OFFSET(0x192B8040)
#define PIGNLOBKIEE__CCTOR_OFFSET UNITYSDK_OFFSET(0x192B5C30)
#define PIGNLOBKIEE__CTOR_OFFSET UNITYSDK_OFFSET(0x192B5BB0)

inline static constexpr unsigned int PIGNLOBKIEE_TypeDefinitionIndex = 48296;

class PIGNLOBKIEE : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::PIGNLOBKIEE*>** StaticGet_LKPEFNMOOML()
	{
		return (::System::Collections::Generic::List_1<::PIGNLOBKIEE*>**)Il2CppClass::FromTypeDefinitionIndex(PIGNLOBKIEE_TypeDefinitionIndex)->GetStaticField(0x554A0);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_MOFJJLAINFL()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(PIGNLOBKIEE_TypeDefinitionIndex)->GetStaticField(0x15A40);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_PHHGDANNMJG()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(PIGNLOBKIEE_TypeDefinitionIndex)->GetStaticField(0x15A48);
	}
	// static const ::System::String* HDEEICMAEFE; // 0x0
	// static const ::System::String* FKBJFHPGKHI; // 0x0
	// static const ::System::String* DFIMNOLDLPM; // 0x0
	// static const ::System::String* HICFPAJEPHP; // 0x0
	// static const ::System::String* CINALOLGEMK; // 0x0
	// static const ::System::String* GGKKHEFBPGD; // 0x0
	// static const ::System::Single BDIINHIMOEF; // 0x0
	// static const ::System::Single KLHFCFJEEKE; // 0x0
	// static const ::System::Single CBHIHPHHLPM; // 0x0
	// static const ::System::Single NPGKOFMEOAF; // 0x0
	// static const ::System::Single EKKGBFKFEHM; // 0x0
	// static const ::System::Single BKGFFLNPBPD; // 0x0
	// static const ::System::Single BCEGJAEBHOJ; // 0x0
	// static const ::System::Single DACNDPGHOHN; // 0x0
	// static const ::System::String* BKJAKAGKMFD; // 0x0
	::System::Threading::CancellationTokenSource* KADLKLPGKOL; // 0x10
	::System::Collections::Generic::List_1<::UnityEngine::Collider*>* NNHPNEEFAOK; // 0x18
	::UnityEngine::Quaternion DBBEPNKLLKN; // 0x20
	::PIGNLOBKIEE_JIEOHMDGIKI _HDEHMFMMIFI_k__BackingField; // 0x30
	::System::Int32 MNMDNIPAOMK; // 0x34
	::System::Int32 JGEPCIMLLKM; // 0x38
	::UnityEngine::Vector3 IFIOFPDPOGB; // 0x3C
	::System::Boolean CBJLJHLHJHP; // 0x48
	::System::Boolean CKCCLDKPLEF; // 0x49
	::System::Boolean BFIDMHCKFML; // 0x4A
	::System::Boolean PFNHGPFCJCD; // 0x4B
	::System::UInt32 HJCGMCBJIIM; // 0x4C
	::System::Int32 IDOAABDAPAB; // 0x50
	::PIGNLOBKIEE_KPMFCNKILGJ _DFCAJGDLLHK_k__BackingField; // 0x54
	::System::Int32 FAHEDKNKNBC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGNLOBKIEE__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PIGNLOBKIEE__CCTOR_OFFSET))();
	}

	::System::Void ONMDICFLIHK(::MoleMole::Battle::Entity* GKLLGGAELNG, ::NPMDJLIFFLE* ABDJEACMJNO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_ONMDICFLIHK_OFFSET))(this, GKLLGGAELNG, ABDJEACMJNO);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid FFNDLABIOOJ(::MoleMole::EntityHandle GLOKBHBFPLB)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_FFNDLABIOOJ_OFFSET))(this, GLOKBHBFPLB);
	}

	::Cysharp::Threading::Tasks::UniTask_1<::MoleMole::EntityHandle> GJPLGJBENFM(::System::Int32 PBKLGKIOPMD, ::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::MoleMole::EntityHandle>(*)(::PVOID, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_GJPLGJBENFM_OFFSET))(this, PBKLGKIOPMD, PJDJEOFHLGM);
	}

	::System::Void GNCMIKIEIFM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_GNCMIKIEIFM_OFFSET))(this);
	}

	::System::Boolean KBDJONEFOBA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_KBDJONEFOBA_OFFSET))(this);
	}

	::System::Void KBMLGHGGKFH(::PIGNLOBKIEE_JIEOHMDGIKI HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::PIGNLOBKIEE_JIEOHMDGIKI))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_KBMLGHGGKFH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EHEIGEFNKOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_EHEIGEFNKOM_OFFSET))(this);
	}

	::System::Void JFLABCBLJOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_JFLABCBLJOP_OFFSET))(this);
	}

	::System::Boolean BCIOFJOEACD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_BCIOFJOEACD_OFFSET))(this);
	}

	::System::Void FOJAGJFCNPL(::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_FOJAGJFCNPL_OFFSET))(this, GBKFBFNDLCL);
	}

	::System::Void MIHGDICPLGM(::System::Int32 FABNLFGFIMP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_MIHGDICPLGM_OFFSET))(this, FABNLFGFIMP);
	}

	::System::Void OGKOGADLLEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_OGKOGADLLEF_OFFSET))(this);
	}

	::System::Boolean PNFFHMOAEFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_PNFFHMOAEFD_OFFSET))(this);
	}

	::System::Boolean EOBENEGIDPF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_EOBENEGIDPF_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask JDIKHPDBLOB()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_JDIKHPDBLOB_OFFSET))(this);
	}

	::System::Void NOIAFAEFIKE(::MoleMole::EntityHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_NOIAFAEFIKE_OFFSET))(this, GLOKBHBFPLB);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid BOMHCEHNGOJ(::MoleMole::EntityHandle GLOKBHBFPLB)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_BOMHCEHNGOJ_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Boolean KKEINBFCKGE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_KKEINBFCKGE_OFFSET))(this);
	}

	::System::Void BNDFFIPMFFP(::NPMDJLIFFLE* ABDJEACMJNO)
	{
		return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_BNDFFIPMFFP_OFFSET))(this, ABDJEACMJNO);
	}

	::Cysharp::Threading::Tasks::UniTask BGLPOLBJOPN(::System::Int32 PBKLGKIOPMD)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_BGLPOLBJOPN_OFFSET))(this, PBKLGKIOPMD);
	}

	::PIGNLOBKIEE_JIEOHMDGIKI GCBCNJHLENE()
	{
		return ((::PIGNLOBKIEE_JIEOHMDGIKI(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_GCBCNJHLENE_OFFSET))(this);
	}

	::System::Void EJACHFGHBPM(::PIGNLOBKIEE_KPMFCNKILGJ HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::PIGNLOBKIEE_KPMFCNKILGJ))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_EJACHFGHBPM_OFFSET))(this, HNKPIJBBEMN);
	}

	::PIGNLOBKIEE_KPMFCNKILGJ BGNLOPIMIJJ()
	{
		return ((::PIGNLOBKIEE_KPMFCNKILGJ(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_BGNLOPIMIJJ_OFFSET))(this);
	}

	::System::Void MEMPGKHFMPK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_MEMPGKHFMPK_OFFSET))(this);
	}

	static ::System::Void DHIOPLCNDKE(::MoleMole::Battle::Entity* GEGMOOPPNKF)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_DHIOPLCNDKE_OFFSET))(GEGMOOPPNKF);
	}

	static ::System::Void HPPFKKPOFBG(::INBIFBBJNMN* FLOOPILDKDP, ::System::Single NEFMGEAKBGG)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::System::Single))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_HPPFKKPOFBG_OFFSET))(FLOOPILDKDP, NEFMGEAKBGG);
	}

	::System::Void OGBKCFAICCJ(::UnityEngine::Vector3 IALLGLGOHBN, ::UnityEngine::Quaternion GGHOGHDDDFK, ::System::Single NGOCPEOMMPJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_OGBKCFAICCJ_OFFSET))(this, IALLGLGOHBN, GGHOGHDDDFK, NGOCPEOMMPJ);
	}

	::System::Void ODHMJJCMACP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_ODHMJJCMACP_OFFSET))(this);
	}

	::System::Void LGPIMPECAOB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_LGPIMPECAOB_OFFSET))(this);
	}

	::System::Void GKPELMHBGIJ(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::EntityHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_GKPELMHBGIJ_OFFSET))(this, GKLLGGAELNG, GLOKBHBFPLB);
	}

	::System::Void EOFGEKLAELP(::MoleMole::Battle::Entity* GEGMOOPPNKF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_EOFGEKLAELP_OFFSET))(this, GEGMOOPPNKF);
	}

	::System::Void FHEGBIDMIMK(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_FHEGBIDMIMK_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void ECPJKMAEJDE(::NPMDJLIFFLE* ABDJEACMJNO, ::GHABGNEMJHA* NGEPPFCAKFF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::GHABGNEMJHA*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_ECPJKMAEJDE_OFFSET))(this, ABDJEACMJNO, NGEPPFCAKFF, GKLLGGAELNG);
	}

	::System::Boolean OIGAGIMGOND()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_OIGAGIMGOND_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask DJKMDJCKNNK(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_DJKMDJCKNNK_OFFSET))(this, PJDJEOFHLGM);
	}

	static ::System::Void CMCGGPJPBPB(::System::Single JIFKLPMPILA, ::PIGNLOBKIEE_FLPDCCPNDAL& param_1)
	{
		return ((::System::Void(*)(::System::Single, ::PIGNLOBKIEE_FLPDCCPNDAL&))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_CMCGGPJPBPB_OFFSET))(JIFKLPMPILA, param_1);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid JMNDLGKHFGP(::MoleMole::EntityHandle GLOKBHBFPLB, ::System::Single HNADDAHLIFJ, ::System::Func_1<::System::Boolean>* FALCGPIMMEL)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::MoleMole::EntityHandle, ::System::Single, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_JMNDLGKHFGP_OFFSET))(this, GLOKBHBFPLB, HNADDAHLIFJ, FALCGPIMMEL);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid GGDHMMDGELK(::UnityEngine::Vector3 IALLGLGOHBN, ::UnityEngine::Quaternion GGHOGHDDDFK, ::System::Single NGOCPEOMMPJ)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_GGDHMMDGELK_OFFSET))(this, IALLGLGOHBN, GGHOGHDDDFK, NGOCPEOMMPJ);
	}

	::System::Void KPFENEHNMCJ(::MoleMole::EntityHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_KPFENEHNMCJ_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Threading::CancellationToken HFDNGCCONAL()
	{
		return ((::System::Threading::CancellationToken(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_HFDNGCCONAL_OFFSET))(this);
	}
};
