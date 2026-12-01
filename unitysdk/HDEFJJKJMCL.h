#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector3Int.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class HDEFJJKJMCL_DDNNIIOGFJF;
namespace MoleMole { class MonoDynamicObjectVoxel; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define HDEFJJKJMCL_AGMDKKCFCIO_OFFSET UNITYSDK_OFFSET(0x178B1100)
#define HDEFJJKJMCL_AOIMLFGNGEJ_OFFSET UNITYSDK_OFFSET(0x178B2CD0)
#define HDEFJJKJMCL_CDKOHNICJGI_OFFSET UNITYSDK_OFFSET(0x178B1270)
#define HDEFJJKJMCL_DBIDGNAGEJM_OFFSET UNITYSDK_OFFSET(0x178B2050)
#define HDEFJJKJMCL_DCIAOKHCHOF_OFFSET UNITYSDK_OFFSET(0x178AF830)
#define HDEFJJKJMCL_DCLHKCEDPLL_OFFSET UNITYSDK_OFFSET(0x178B12D0)
#define HDEFJJKJMCL_EBHAIGEBLLN_OFFSET UNITYSDK_OFFSET(0x178B1E80)
#define HDEFJJKJMCL_EHOEPNHDIJD_OFFSET UNITYSDK_OFFSET(0x178B1230)
#define HDEFJJKJMCL_EMHDCEOJCFJ_OFFSET UNITYSDK_OFFSET(0x178B2060)
#define HDEFJJKJMCL_FKDIDKBNAPF_OFFSET UNITYSDK_OFFSET(0x178B1260)
#define HDEFJJKJMCL_ICINCLLAJJP_OFFSET UNITYSDK_OFFSET(0x178B1F30)
#define HDEFJJKJMCL_ILPPLIEJMMO_OFFSET UNITYSDK_OFFSET(0x178B2120)
#define HDEFJJKJMCL_JJHIBEBFPFK_OFFSET UNITYSDK_OFFSET(0x178B2110)
#define HDEFJJKJMCL_JNIIGNJLLNI_OFFSET UNITYSDK_OFFSET(0x178B1F20)
#define HDEFJJKJMCL_JPICKALMGNE_OFFSET UNITYSDK_OFFSET(0x178AF940)
#define HDEFJJKJMCL_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x178B0DF0)
#define HDEFJJKJMCL_KOAHPLHKMPP_OFFSET UNITYSDK_OFFSET(0x178B1A00)
#define HDEFJJKJMCL_LGGPHJHGPJA_OFFSET UNITYSDK_OFFSET(0x178B24D0)
#define HDEFJJKJMCL_LJOOFHGEBIA_OFFSET UNITYSDK_OFFSET(0x178B25D0)
#define HDEFJJKJMCL_LPMPONEPJFM_OFFSET UNITYSDK_OFFSET(0x178B1160)
#define HDEFJJKJMCL_MPHLKDKGJGC_OFFSET UNITYSDK_OFFSET(0x178B01C0)
#define HDEFJJKJMCL_NACGCOLNMGF_OFFSET UNITYSDK_OFFSET(0x178B1E70)
#define HDEFJJKJMCL_NALFFBKGLHF_OFFSET UNITYSDK_OFFSET(0x178AF8E0)
#define HDEFJJKJMCL_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x178AF9B0)
#define HDEFJJKJMCL_NPKHJKACKBK_OFFSET UNITYSDK_OFFSET(0x178B14A0)
#define HDEFJJKJMCL_PFJJGPLIILD_OFFSET UNITYSDK_OFFSET(0x178B2190)
#define HDEFJJKJMCL__CCTOR_OFFSET UNITYSDK_OFFSET(0x178AF6B0)
#define HDEFJJKJMCL__CTOR_OFFSET UNITYSDK_OFFSET(0x178AF010)

inline static constexpr unsigned int HDEFJJKJMCL_TypeDefinitionIndex = 79354;

class HDEFJJKJMCL : public ::System::Object
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_DBKGFLAIBGB()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HDEFJJKJMCL_TypeDefinitionIndex)->GetStaticField(0x10620);
	}
	static ::System::Int32* StaticGet_JBDIIADFAPD()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HDEFJJKJMCL_TypeDefinitionIndex)->GetStaticField(0x10628);
	}
	static ::System::Int32* StaticGet_ENEBAKACIPN()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HDEFJJKJMCL_TypeDefinitionIndex)->GetStaticField(0x1062C);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_DJBIBAJKFBJ()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HDEFJJKJMCL_TypeDefinitionIndex)->GetStaticField(0x10630);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_HFHCKFJBKOL()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HDEFJJKJMCL_TypeDefinitionIndex)->GetStaticField(0x10638);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_COMPCJMKFHB()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HDEFJJKJMCL_TypeDefinitionIndex)->GetStaticField(0x10640);
	}
	static ::System::Int32* StaticGet_ELHMGOMODMA()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HDEFJJKJMCL_TypeDefinitionIndex)->GetStaticField(0x10648);
	}
	static ::System::Int32* StaticGet_PBLDEGNONAE()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HDEFJJKJMCL_TypeDefinitionIndex)->GetStaticField(0x1064C);
	}
	static ::System::Int32* StaticGet_HIAMLEOPCJC()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HDEFJJKJMCL_TypeDefinitionIndex)->GetStaticField(0x10650);
	}
	static ::System::Boolean* StaticGet_NBLAFFDNEMB()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HDEFJJKJMCL_TypeDefinitionIndex)->GetStaticField(0x10654);
	}
	static ::System::Int32* StaticGet_EPKLEEOMADF()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HDEFJJKJMCL_TypeDefinitionIndex)->GetStaticField(0x10658);
	}
	static ::System::Int32* StaticGet_DAECIKIKLBI()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HDEFJJKJMCL_TypeDefinitionIndex)->GetStaticField(0x1065C);
	}
	static ::System::Int32* StaticGet_EJADBJNAGEF()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HDEFJJKJMCL_TypeDefinitionIndex)->GetStaticField(0x10660);
	}
	static ::System::Int32* StaticGet_MAABAPCOIKD()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HDEFJJKJMCL_TypeDefinitionIndex)->GetStaticField(0x10664);
	}
	static ::System::Int32* StaticGet_OPGMKKLLGNA()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HDEFJJKJMCL_TypeDefinitionIndex)->GetStaticField(0x10668);
	}
	static ::System::Int32* StaticGet_CNFNABGJIFO()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HDEFJJKJMCL_TypeDefinitionIndex)->GetStaticField(0x1066C);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_EOGGDEIJLCN()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HDEFJJKJMCL_TypeDefinitionIndex)->GetStaticField(0x10670);
	}
	// static const ::System::String* MOJGEDGGFEH; // 0x0
	::System::Collections::Generic::List_1<::System::Object*>* BHOGHEGMKIA; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* LFLLKIMEGGN; // 0x18
	::Cysharp::Threading::Tasks::UniTask NJGKIMANILG; // 0x20
	::UnityEngine::Rendering::CommandBuffer* OMBPMILBJJO; // 0x30
	::UnityEngine::ComputeShader* IHHIPFAJCGH; // 0x38
	::UnityEngine::ComputeBuffer* KNOEJEBMJLF; // 0x40
	::System::Collections::Generic::List_1<::System::UInt32>* CMKIDKGFGLE; // 0x48
	::System::Threading::CancellationTokenSource* KDCFLCLPNJB; // 0x50
	::UnityEngine::Mesh* _KPDPPKHLPBO_k__BackingField; // 0x58
	::UnityEngine::ComputeBuffer* GIADGBEKAHN; // 0x60
	::HDEFJJKJMCL_DDNNIIOGFJF* NIDPEIOGOBG; // 0x68
	::System::Collections::Generic::Dictionary_2<::MoleMole::MonoDynamicObjectVoxel*, ::System::Int32>* FHIOGALPMFK; // 0x70
	::UnityEngine::ComputeBuffer* LKBGGGDHMMD; // 0x78
	::Il2CppArray<::System::UInt32>* HAAJCNBEICK; // 0x80
	::UnityEngine::ComputeBuffer* _LPAGJKKJOMJ_k__BackingField; // 0x88
	::HDEFJJKJMCL_DDNNIIOGFJF* FGFGAKOJGCP; // 0x90
	::UnityEngine::ComputeBuffer* KCLILCBAPCN; // 0x98
	::Il2CppArray<::UnityEngine::Vector4>* OLPBEKLBLCH; // 0xA0
	::System::Collections::Generic::List_1<::UnityEngine::Vector3Int>* JMGIKNJJAIF; // 0xA8
	::UnityEngine::ComputeBuffer* CMKPBGAFNDE; // 0xB0
	::UnityEngine::ComputeBuffer* _GJFPGCDNFJF_k__BackingField; // 0xB8
	::System::Int32 NDMKIIPMMLG; // 0xC0
	::UnityEngine::Vector3 FNBMDPDPBKN; // 0xC4
	::System::Int32 NNMCJLOMMFA; // 0xD0
	::System::Boolean HGNGHBCAOFH; // 0xD4
	::System::Boolean EKLCOJBEKLA; // 0xD5
	::System::Boolean OOHPCONAADH; // 0xD6
	::System::Byte _padding0[0x1];
	::UnityEngine::Vector3 HDILJOFFNLE; // 0xD8

	::System::Void _ctor(::UnityEngine::Vector3 MOPEEAGLICG, ::UnityEngine::Vector3 KPAFNBEPIHG, ::UnityEngine::ComputeShader* JHKGCBGDMPC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::ComputeShader*))((::PBYTE)hIl2Cpp + HDEFJJKJMCL__CTOR_OFFSET))(this, MOPEEAGLICG, KPAFNBEPIHG, JHKGCBGDMPC);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HDEFJJKJMCL__CCTOR_OFFSET))();
	}

	::Cysharp::Threading::Tasks::UniTask DCIAOKHCHOF(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_DCIAOKHCHOF_OFFSET))(this, PJDJEOFHLGM);
	}

	::System::Void NALFFBKGLHF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_NALFFBKGLHF_OFFSET))(this);
	}

	::System::Void JPICKALMGNE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_JPICKALMGNE_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void MPHLKDKGJGC(::HDEFJJKJMCL_DDNNIIOGFJF* MLIOFJLAHLE)
	{
		return ((::System::Void(*)(::PVOID, ::HDEFJJKJMCL_DDNNIIOGFJF*))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_MPHLKDKGJGC_OFFSET))(this, MLIOFJLAHLE);
	}

	::System::Void KBMCCJFGBFI(::System::Int32 FNAFPLLBPPB, ::System::Int32 NGPKCPFNILA, ::System::Int32 EODLKHMNCLM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_KBMCCJFGBFI_OFFSET))(this, FNAFPLLBPPB, NGPKCPFNILA, EODLKHMNCLM);
	}

	::System::Void EHOEPNHDIJD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_EHOEPNHDIJD_OFFSET))(this);
	}

	::UnityEngine::ComputeBuffer* FKDIDKBNAPF()
	{
		return ((::UnityEngine::ComputeBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_FKDIDKBNAPF_OFFSET))(this);
	}

	static ::MoleMole::Vector2Int CDKOHNICJGI(::System::Int32 FNAFPLLBPPB, ::System::Int32 NGPKCPFNILA)
	{
		return ((::MoleMole::Vector2Int(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_CDKOHNICJGI_OFFSET))(FNAFPLLBPPB, NGPKCPFNILA);
	}

	::System::Boolean DCLHKCEDPLL(::System::Int32 FNAFPLLBPPB, ::System::Int32 NGPKCPFNILA, ::System::Int32 EODLKHMNCLM, ::System::Byte& LJLCPMHDGCI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Byte&))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_DCLHKCEDPLL_OFFSET))(this, FNAFPLLBPPB, NGPKCPFNILA, EODLKHMNCLM, LJLCPMHDGCI);
	}

	::System::Void NPKHJKACKBK(::MoleMole::MonoDynamicObjectVoxel* NJCMLMOBIDO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoDynamicObjectVoxel*))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_NPKHJKACKBK_OFFSET))(this, NJCMLMOBIDO);
	}

	::UnityEngine::Mesh* NACGCOLNMGF()
	{
		return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_NACGCOLNMGF_OFFSET))(this);
	}

	::System::Void KOAHPLHKMPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_KOAHPLHKMPP_OFFSET))(this);
	}

	static ::MoleMole::Vector2Int AGMDKKCFCIO(::System::Int32 FNAFPLLBPPB, ::System::Int32 NGPKCPFNILA)
	{
		return ((::MoleMole::Vector2Int(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_AGMDKKCFCIO_OFFSET))(FNAFPLLBPPB, NGPKCPFNILA);
	}

	::System::Void EBHAIGEBLLN(::System::Boolean AJFEGCIIIFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_EBHAIGEBLLN_OFFSET))(this, AJFEGCIIIFK);
	}

	::UnityEngine::ComputeBuffer* JNIIGNJLLNI()
	{
		return ((::UnityEngine::ComputeBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_JNIIGNJLLNI_OFFSET))(this);
	}

	::System::Void ICINCLLAJJP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_ICINCLLAJJP_OFFSET))(this);
	}

	::System::Void DBIDGNAGEJM(::UnityEngine::Mesh* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_DBIDGNAGEJM_OFFSET))(this, HNKPIJBBEMN);
	}

	::Cysharp::Threading::Tasks::UniTask EMHDCEOJCFJ(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_EMHDCEOJCFJ_OFFSET))(this, PJDJEOFHLGM);
	}

	::System::Void JJHIBEBFPFK(::UnityEngine::ComputeBuffer* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::ComputeBuffer*))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_JJHIBEBFPFK_OFFSET))(this, HNKPIJBBEMN);
	}

	::Cysharp::Threading::Tasks::UniTask LPMPONEPJFM(::UnityEngine::Vector3Int FOCNABHPMFA, ::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::UnityEngine::Vector3Int, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_LPMPONEPJFM_OFFSET))(this, FOCNABHPMFA, PJDJEOFHLGM);
	}

	::System::Boolean ILPPLIEJMMO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_ILPPLIEJMMO_OFFSET))(this);
	}

	::System::Void PFJJGPLIILD(::System::Int32 FNAFPLLBPPB, ::System::Int32 NGPKCPFNILA, ::System::Int32 EODLKHMNCLM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_PFJJGPLIILD_OFFSET))(this, FNAFPLLBPPB, NGPKCPFNILA, EODLKHMNCLM);
	}

	::Cysharp::Threading::Tasks::UniTask LGGPHJHGPJA(::UnityEngine::Vector3Int FOCNABHPMFA, ::System::Boolean HKLCADAIJOA, ::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::UnityEngine::Vector3Int, ::System::Boolean, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_LGGPHJHGPJA_OFFSET))(this, FOCNABHPMFA, HKLCADAIJOA, PJDJEOFHLGM);
	}

	::System::Void LJOOFHGEBIA(::MoleMole::MonoDynamicObjectVoxel* NJCMLMOBIDO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoDynamicObjectVoxel*))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_LJOOFHGEBIA_OFFSET))(this, NJCMLMOBIDO);
	}

	::System::Void AOIMLFGNGEJ(::UnityEngine::ComputeBuffer* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::ComputeBuffer*))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_AOIMLFGNGEJ_OFFSET))(this, HNKPIJBBEMN);
	}
};
