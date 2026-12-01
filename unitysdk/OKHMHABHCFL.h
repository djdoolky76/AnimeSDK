#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/AI/NavMeshPathStatus.h"
#include "unitysdk/UnityEngine/Experimental/AI/NavMeshQuery.h"
#include "unitysdk/UnityEngine/Experimental/AI/PolygonId.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/AI/NavMeshHit.h"
#include "unitysdk/UnityEngine/Experimental/AI/NavMeshWorld.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::AI { class NavMeshPath; }
namespace UnityEngine::AI { class NavMeshQueryAsyncOperation; }

#define OKHMHABHCFL_BANBBCOBCBP_OFFSET UNITYSDK_OFFSET(0x116BC5D0)
#define OKHMHABHCFL_BEMBDHCBGCJ_OFFSET UNITYSDK_OFFSET(0x116BB050)
#define OKHMHABHCFL_BPIIOGJJFHL_OFFSET UNITYSDK_OFFSET(0x116BB5F0)
#define OKHMHABHCFL_EABLBGPDGEH_OFFSET UNITYSDK_OFFSET(0x116BDE10)
#define OKHMHABHCFL_FHBICEKMJDO_OFFSET UNITYSDK_OFFSET(0x116BE2A0)
#define OKHMHABHCFL_FPNBFNFLMME_OFFSET UNITYSDK_OFFSET(0x116BAF00)
#define OKHMHABHCFL_JFBHDFKBKCK_OFFSET UNITYSDK_OFFSET(0x116BEB90)
#define OKHMHABHCFL_JGFKLEFCKFF_OFFSET UNITYSDK_OFFSET(0x116BB720)
#define OKHMHABHCFL_JKFPNCJBDCH_OFFSET UNITYSDK_OFFSET(0x116BB230)
#define OKHMHABHCFL_JPBPGLNCIFP_OFFSET UNITYSDK_OFFSET(0x116BE010)
#define OKHMHABHCFL_KFHJICGGAMO_OFFSET UNITYSDK_OFFSET(0x116BC080)
#define OKHMHABHCFL_KGPJAONEOFN_OFFSET UNITYSDK_OFFSET(0x116BC200)
#define OKHMHABHCFL_KIANPJGEGNN_OFFSET UNITYSDK_OFFSET(0x116BB420)
#define OKHMHABHCFL_KMMELNIGLNF_OFFSET UNITYSDK_OFFSET(0x116BD9C0)
#define OKHMHABHCFL_LOJOMMCNENF_OFFSET UNITYSDK_OFFSET(0x116BC330)
#define OKHMHABHCFL_NHPICIFKBCA_OFFSET UNITYSDK_OFFSET(0x116BB070)
#define OKHMHABHCFL_NKGHEKFBAKP_OFFSET UNITYSDK_OFFSET(0x116BC830)
#define OKHMHABHCFL_NPDJIDINPJF_OFFSET UNITYSDK_OFFSET(0x116BAD90)
#define OKHMHABHCFL__CCTOR_OFFSET UNITYSDK_OFFSET(0x116BAD30)

inline static constexpr unsigned int OKHMHABHCFL_TypeDefinitionIndex = 43117;

class OKHMHABHCFL : public ::System::Object
{
public:
	static ::UnityEngine::Experimental::AI::NavMeshQuery* StaticGet_CIELFBOIKAC()
	{
		return (::UnityEngine::Experimental::AI::NavMeshQuery*)Il2CppClass::FromTypeDefinitionIndex(OKHMHABHCFL_TypeDefinitionIndex)->GetStaticField(0x14EF0);
	}
	static ::System::Int32* StaticGet_LCJJJMCKBHA()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OKHMHABHCFL_TypeDefinitionIndex)->GetStaticField(0x14EF8);
	}
	static ::System::Boolean* StaticGet_GEHFPJINBFI()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OKHMHABHCFL_TypeDefinitionIndex)->GetStaticField(0x14EFC);
	}
	static ::Unity::Collections::NativeArray_1<::System::Single>* StaticGet_IOHCHDPNPNM()
	{
		return (::Unity::Collections::NativeArray_1<::System::Single>*)Il2CppClass::FromTypeDefinitionIndex(OKHMHABHCFL_TypeDefinitionIndex)->GetStaticField(0x14F00);
	}
	static ::UnityEngine::Vector3* StaticGet_PNODMLBEMPF()
	{
		return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(OKHMHABHCFL_TypeDefinitionIndex)->GetStaticField(0x14F10);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_NLLONFKBMEP()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(OKHMHABHCFL_TypeDefinitionIndex)->GetStaticField(0x14F20);
	}
	static ::Unity::Collections::NativeArray_1<::UnityEngine::Experimental::AI::PolygonId>* StaticGet_BICHDJLJOFD()
	{
		return (::Unity::Collections::NativeArray_1<::UnityEngine::Experimental::AI::PolygonId>*)Il2CppClass::FromTypeDefinitionIndex(OKHMHABHCFL_TypeDefinitionIndex)->GetStaticField(0x14F28);
	}
	// static const ::System::Int32 OHJIEFEMIAA = 0x400; // 0x0
	// static const ::System::Int32 FLCEOLDLKBL = 0x1000; // 0x0
	// static const ::System::Int32 HHANFFCMMAO = 0x20; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OKHMHABHCFL__CCTOR_OFFSET))();
	}

	static ::Cysharp::Threading::Tasks::UniTask_1<::UnityEngine::AI::NavMeshQueryAsyncOperation*> NPDJIDINPJF(::UnityEngine::Vector3 PNDAOJIANMM, ::UnityEngine::Vector3 DKGIAAKCDAO, ::System::UInt32 PBPFJOBNMLC, ::System::Int32 KOJJALNINDK)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::UnityEngine::AI::NavMeshQueryAsyncOperation*>(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + OKHMHABHCFL_NPDJIDINPJF_OFFSET))(PNDAOJIANMM, DKGIAAKCDAO, PBPFJOBNMLC, KOJJALNINDK);
	}

	static ::System::Boolean FPNBFNFLMME(::Il2CppArray<::UnityEngine::Vector3>* KMDOKDNKIAO, ::System::Int32 IDKJKOHMILL, ::System::Single& LGNAEJNKFLN)
	{
		return ((::System::Boolean(*)(::Il2CppArray<::UnityEngine::Vector3>*, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + OKHMHABHCFL_FPNBFNFLMME_OFFSET))(KMDOKDNKIAO, IDKJKOHMILL, LGNAEJNKFLN);
	}

	static ::System::Single BEMBDHCBGCJ(::UnityEngine::Vector3 CGPFJEDKJNH, ::UnityEngine::Vector3 ONFHHJELJBN)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + OKHMHABHCFL_BEMBDHCBGCJ_OFFSET))(CGPFJEDKJNH, ONFHHJELJBN);
	}

	static ::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> NHPICIFKBCA(::System::Single PABEPIONJHK, ::UnityEngine::Vector3 LDCCKBNJNJI, ::UnityEngine::Vector3 DPHEBLBMOGO, ::System::Single FEFAFNKMMIE, ::System::Single BBLIDDHKAJC, ::System::Int32 FMEJAEHMNJP)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + OKHMHABHCFL_NHPICIFKBCA_OFFSET))(PABEPIONJHK, LDCCKBNJNJI, DPHEBLBMOGO, FEFAFNKMMIE, BBLIDDHKAJC, FMEJAEHMNJP);
	}

	static ::System::Void JKFPNCJBDCH()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OKHMHABHCFL_JKFPNCJBDCH_OFFSET))();
	}

	static ::System::Void KIANPJGEGNN(::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + OKHMHABHCFL_KIANPJGEGNN_OFFSET))(GFFMHPMPOKP);
	}

	static ::System::Boolean BPIIOGJJFHL(::UnityEngine::Vector3 FAMHCMKDHNF, ::System::Int32 FMEJAEHMNJP, ::UnityEngine::AI::NavMeshHit& IPONNFJIBCF)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Int32, ::UnityEngine::AI::NavMeshHit&))((::PBYTE)hIl2Cpp + OKHMHABHCFL_BPIIOGJJFHL_OFFSET))(FAMHCMKDHNF, FMEJAEHMNJP, IPONNFJIBCF);
	}

	static ::System::Void JGFKLEFCKFF(::Il2CppArray<::UnityEngine::Vector3>* KMDOKDNKIAO, ::System::Int32 BPLEDCBEAPK, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* CNDKMMCFLBI, ::System::Single FEFAFNKMMIE, ::System::Single AGKNIGDKDEF, ::System::Boolean CENCAAOFFNB, ::System::Boolean HAAAAIHEEJE, ::System::Int32 HHMOHOFDCHI)
	{
		return ((::System::Void(*)(::Il2CppArray<::UnityEngine::Vector3>*, ::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + OKHMHABHCFL_JGFKLEFCKFF_OFFSET))(KMDOKDNKIAO, BPLEDCBEAPK, CNDKMMCFLBI, FEFAFNKMMIE, AGKNIGDKDEF, CENCAAOFFNB, HAAAAIHEEJE, HHMOHOFDCHI);
	}

	static ::Cysharp::Threading::Tasks::UniTask_1<::System::ValueTuple_2<::System::Object*, ::System::Int32>> KFHJICGGAMO(::UnityEngine::Vector3 PNDAOJIANMM, ::UnityEngine::Vector3 DKGIAAKCDAO, ::System::Int32 KOJJALNINDK)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::System::ValueTuple_2<::System::Object*, ::System::Int32>>(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + OKHMHABHCFL_KFHJICGGAMO_OFFSET))(PNDAOJIANMM, DKGIAAKCDAO, KOJJALNINDK);
	}

	static ::Cysharp::Threading::Tasks::UniTask_1<::System::Object*> KGPJAONEOFN(::UnityEngine::Vector3 LDCCKBNJNJI, ::UnityEngine::Vector3 DPHEBLBMOGO, ::System::Int32 FMEJAEHMNJP)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Object*>(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + OKHMHABHCFL_KGPJAONEOFN_OFFSET))(LDCCKBNJNJI, DPHEBLBMOGO, FMEJAEHMNJP);
	}

	static ::UnityEngine::Vector3 LOJOMMCNENF(::UnityEngine::Vector3 DNMHFBILLNE, ::UnityEngine::Vector3 BGADJDPAGCC, ::UnityEngine::Vector3 LHFJODFGMJJ, ::UnityEngine::Vector3 JDHDJJMFKFM)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + OKHMHABHCFL_LOJOMMCNENF_OFFSET))(DNMHFBILLNE, BGADJDPAGCC, LHFJODFGMJJ, JDHDJJMFKFM);
	}

	static ::Cysharp::Threading::Tasks::UniTask BANBBCOBCBP(::UnityEngine::Vector3 PNDAOJIANMM, ::UnityEngine::Vector3 DKGIAAKCDAO, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* DGOFJMBDOBH, ::System::UInt32 PBPFJOBNMLC, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* CNDKMMCFLBI, ::System::Single FEFAFNKMMIE, ::System::Single AGKNIGDKDEF, ::System::Boolean CENCAAOFFNB, ::System::Boolean HAAAAIHEEJE, ::System::Int32 HHMOHOFDCHI, ::System::Int32 KOJJALNINDK, ::System::Action_1<::System::Boolean>* GLHCLKMJNJC)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::UInt32, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + OKHMHABHCFL_BANBBCOBCBP_OFFSET))(PNDAOJIANMM, DKGIAAKCDAO, DGOFJMBDOBH, PBPFJOBNMLC, CNDKMMCFLBI, FEFAFNKMMIE, AGKNIGDKDEF, CENCAAOFFNB, HAAAAIHEEJE, HHMOHOFDCHI, KOJJALNINDK, GLHCLKMJNJC);
	}

	static ::System::Int32 NKGHEKFBAKP(::UnityEngine::Experimental::AI::NavMeshQuery DGLDPDOBKLN, ::UnityEngine::Vector3 OFPKANOIGHM, ::UnityEngine::Vector3 LLJNAFMNGKO, ::Unity::Collections::NativeArray_1<::UnityEngine::Experimental::AI::PolygonId> PNMFOKAHPHG, ::System::Int32 AKKCCKFGANI, ::Il2CppArray<::UnityEngine::Vector3>* ONJLMKJKGAI)
	{
		return ((::System::Int32(*)(::UnityEngine::Experimental::AI::NavMeshQuery, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Unity::Collections::NativeArray_1<::UnityEngine::Experimental::AI::PolygonId>, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + OKHMHABHCFL_NKGHEKFBAKP_OFFSET))(DGLDPDOBKLN, OFPKANOIGHM, LLJNAFMNGKO, PNMFOKAHPHG, AKKCCKFGANI, ONJLMKJKGAI);
	}

	static ::System::Void EABLBGPDGEH(::UnityEngine::Experimental::AI::NavMeshWorld PKFFCPMDIIM, ::System::Int32 NBCEPAEDGLM)
	{
		return ((::System::Void(*)(::UnityEngine::Experimental::AI::NavMeshWorld, ::System::Int32))((::PBYTE)hIl2Cpp + OKHMHABHCFL_EABLBGPDGEH_OFFSET))(PKFFCPMDIIM, NBCEPAEDGLM);
	}

	static ::System::Boolean JPBPGLNCIFP(::UnityEngine::AI::NavMeshPath* IIBECPAPLMI, ::UnityEngine::Vector3 PNDAOJIANMM, ::UnityEngine::Vector3 DKGIAAKCDAO, ::Il2CppArray<::UnityEngine::Vector3>*& IPKHLEFGPFM, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*& PNMFOKAHPHG, ::System::Single FEFAFNKMMIE, ::System::Single AGKNIGDKDEF, ::System::Boolean CENCAAOFFNB, ::System::Boolean HAAAAIHEEJE, ::System::Int32 HHMOHOFDCHI, ::System::Int32 KOJJALNINDK)
	{
		return ((::System::Boolean(*)(::UnityEngine::AI::NavMeshPath*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*&, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*&, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OKHMHABHCFL_JPBPGLNCIFP_OFFSET))(IIBECPAPLMI, PNDAOJIANMM, DKGIAAKCDAO, IPKHLEFGPFM, PNMFOKAHPHG, FEFAFNKMMIE, AGKNIGDKDEF, CENCAAOFFNB, HAAAAIHEEJE, HHMOHOFDCHI, KOJJALNINDK);
	}

	static ::System::Boolean FHBICEKMJDO(::UnityEngine::Vector3 PNDAOJIANMM, ::UnityEngine::Vector3 DKGIAAKCDAO, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* FPJHHNCFNIJ, ::System::Single FEFAFNKMMIE, ::System::Single AGKNIGDKDEF, ::System::Int32 NANDKDAHGEK, ::System::Int32 HCHIPEGNOHP, ::UnityEngine::AI::NavMeshPathStatus& DNAJPNGGKGF, ::System::Int32 KOJJALNINDK)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, ::UnityEngine::AI::NavMeshPathStatus&, ::System::Int32))((::PBYTE)hIl2Cpp + OKHMHABHCFL_FHBICEKMJDO_OFFSET))(PNDAOJIANMM, DKGIAAKCDAO, FPJHHNCFNIJ, FEFAFNKMMIE, AGKNIGDKDEF, NANDKDAHGEK, HCHIPEGNOHP, DNAJPNGGKGF, KOJJALNINDK);
	}

	static ::System::Int32 KMMELNIGLNF(::UnityEngine::Experimental::AI::NavMeshQuery DGLDPDOBKLN, ::System::Int32 LJGLALMCABP, ::System::Int32 MPDHKFNFPLD, ::Unity::Collections::NativeArray_1<::UnityEngine::Experimental::AI::PolygonId> PNMFOKAHPHG, ::Il2CppArray<::UnityEngine::Vector3>* ONJLMKJKGAI, ::System::Int32 MLAAAOBNKMK, ::UnityEngine::Vector3 NOCEPNBGCFN)
	{
		return ((::System::Int32(*)(::UnityEngine::Experimental::AI::NavMeshQuery, ::System::Int32, ::System::Int32, ::Unity::Collections::NativeArray_1<::UnityEngine::Experimental::AI::PolygonId>, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + OKHMHABHCFL_KMMELNIGLNF_OFFSET))(DGLDPDOBKLN, LJGLALMCABP, MPDHKFNFPLD, PNMFOKAHPHG, ONJLMKJKGAI, MLAAAOBNKMK, NOCEPNBGCFN);
	}

	static ::System::Boolean JFBHDFKBKCK(::UnityEngine::AI::NavMeshPath* IIBECPAPLMI, ::UnityEngine::Vector3 PNDAOJIANMM, ::UnityEngine::Vector3 DKGIAAKCDAO, ::Il2CppArray<::UnityEngine::Vector3>* IPKHLEFGPFM, ::System::Single& LGNAEJNKFLN, ::System::Int32 KOJJALNINDK)
	{
		return ((::System::Boolean(*)(::UnityEngine::AI::NavMeshPath*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Single&, ::System::Int32))((::PBYTE)hIl2Cpp + OKHMHABHCFL_JFBHDFKBKCK_OFFSET))(IIBECPAPLMI, PNDAOJIANMM, DKGIAAKCDAO, IPKHLEFGPFM, LGNAEJNKFLN, KOJJALNINDK);
	}
};
