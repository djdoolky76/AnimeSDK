#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/TriDiceLuckPerformType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"

class BIJDFGIHDJK;
class BLEKHBNDJEI;
class DFGLJAAKIPH;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define FLENLPDNPIB_ABENOJIANCC_OFFSET UNITYSDK_OFFSET(0x12D66480)
#define FLENLPDNPIB_ADMGCPPCNLF_OFFSET UNITYSDK_OFFSET(0x12D67710)
#define FLENLPDNPIB_ALFGPNJIIEC_OFFSET UNITYSDK_OFFSET(0x12D66BC0)
#define FLENLPDNPIB_APEEKCNFEBH_OFFSET UNITYSDK_OFFSET(0x12D670D0)
#define FLENLPDNPIB_BAPKKJJLBPE_OFFSET UNITYSDK_OFFSET(0x12D65F40)
#define FLENLPDNPIB_BMAFBPOKOAM_OFFSET UNITYSDK_OFFSET(0x12D65ED0)
#define FLENLPDNPIB_BPKGHPGOMNO_OFFSET UNITYSDK_OFFSET(0x12D673D0)
#define FLENLPDNPIB_CNIHHFLCFEL_OFFSET UNITYSDK_OFFSET(0x12D66390)
#define FLENLPDNPIB_DFLFBPBOGDD_OFFSET UNITYSDK_OFFSET(0x12D68090)
#define FLENLPDNPIB_EEOFCJJPAIG_OFFSET UNITYSDK_OFFSET(0x12D662F0)
#define FLENLPDNPIB_EFHENFJIMPI_OFFSET UNITYSDK_OFFSET(0x12D67C90)
#define FLENLPDNPIB_EFODPFEEDEF_OFFSET UNITYSDK_OFFSET(0x12D65EC0)
#define FLENLPDNPIB_EGDEBLOEADK_OFFSET UNITYSDK_OFFSET(0x12D65F00)
#define FLENLPDNPIB_EHLICGMGIIF_OFFSET UNITYSDK_OFFSET(0x12D66380)
#define FLENLPDNPIB_ELAKCCJJKJO_OFFSET UNITYSDK_OFFSET(0x12D66120)
#define FLENLPDNPIB_GFKEPAEJKOP_OFFSET UNITYSDK_OFFSET(0x12D679C0)
#define FLENLPDNPIB_GKCJLCMNPKA_OFFSET UNITYSDK_OFFSET(0x12D68100)
#define FLENLPDNPIB_HIEBBJDEJNO_OFFSET UNITYSDK_OFFSET(0x12D66B00)
#define FLENLPDNPIB_HJJHHGNAGDL_OFFSET UNITYSDK_OFFSET(0x12D65EE0)
#define FLENLPDNPIB_IDBEBOLPIHI_OFFSET UNITYSDK_OFFSET(0x12D65EB0)
#define FLENLPDNPIB_IDGMNAPIIHA_OFFSET UNITYSDK_OFFSET(0x12D67930)
#define FLENLPDNPIB_JGEOOHGAPCD_OFFSET UNITYSDK_OFFSET(0x12D66260)
#define FLENLPDNPIB_KOMCPCINNCF_OFFSET UNITYSDK_OFFSET(0x12D66050)
#define FLENLPDNPIB_LBKJKEEPMBP_OFFSET UNITYSDK_OFFSET(0x12D65EA0)
#define FLENLPDNPIB_LEAPHJGFGPD_OFFSET UNITYSDK_OFFSET(0x12D66EF0)
#define FLENLPDNPIB_LPHPDMGPFLH_OFFSET UNITYSDK_OFFSET(0x12D679D0)
#define FLENLPDNPIB_MEINEBMLKAH_OFFSET UNITYSDK_OFFSET(0x12D679E0)
#define FLENLPDNPIB_MGLHOJICCAJ_OFFSET UNITYSDK_OFFSET(0x12D65E80)
#define FLENLPDNPIB_NCODGFEPABO_OFFSET UNITYSDK_OFFSET(0x12D67D40)
#define FLENLPDNPIB_NDLIPKHBLMH_OFFSET UNITYSDK_OFFSET(0x12D65F80)
#define FLENLPDNPIB_NFCGADJEGOD_OFFSET UNITYSDK_OFFSET(0x12D66470)
#define FLENLPDNPIB_NPMJGKJGLCA_OFFSET UNITYSDK_OFFSET(0x12D670E0)
#define FLENLPDNPIB_OAHJPKOGKHF_OFFSET UNITYSDK_OFFSET(0x12D67D60)
#define FLENLPDNPIB_ODJNIPAHOJD_OFFSET UNITYSDK_OFFSET(0x12D66F80)
#define FLENLPDNPIB_ODMBHHKNCBF_OFFSET UNITYSDK_OFFSET(0x12D66D10)
#define FLENLPDNPIB_OHDPICKKDFI_OFFSET UNITYSDK_OFFSET(0x12D661A0)
#define FLENLPDNPIB_OJNJKLLHDCM_OFFSET UNITYSDK_OFFSET(0x12D67A90)
#define FLENLPDNPIB_OMBMFFJNIPG_OFFSET UNITYSDK_OFFSET(0x12D66160)
#define FLENLPDNPIB_ONMCJPCLBLO_OFFSET UNITYSDK_OFFSET(0x12D67D50)
#define FLENLPDNPIB_PEFMBDKDLKB_OFFSET UNITYSDK_OFFSET(0x12D65EF0)
#define FLENLPDNPIB_POCMBGAAAIC_OFFSET UNITYSDK_OFFSET(0x12D66490)
#define FLENLPDNPIB__CCTOR_OFFSET UNITYSDK_OFFSET(0x12D66AC0)
#define FLENLPDNPIB__CTOR_OFFSET UNITYSDK_OFFSET(0x12D664A0)

inline static constexpr unsigned int FLENLPDNPIB_TypeDefinitionIndex = 56234;

class FLENLPDNPIB : public ::System::Object
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_CKELLLJMGMF()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FLENLPDNPIB_TypeDefinitionIndex)->GetStaticField(0x10C70);
	}
	// static const ::System::String* CNBHPJBAGFJ; // 0x0
	// static const ::System::String* JFNELGIPAIE; // 0x0
	// static const ::System::String* IAICEJBBPJF; // 0x0
	// static const ::System::String* EHLEBKMKCEH; // 0x0
	// static const ::System::String* OODBIHADGPJ; // 0x0
	::UnityEngine::Camera* _KMIPMCKNKOF_k__BackingField; // 0x10
	::Il2CppArray<::UnityEngine::GameObject*>* DENCLADPIAN; // 0x18
	::Il2CppArray<::UnityEngine::Animator*>* NKKJJLABFDI; // 0x20
	::UnityEngine::Transform* KKNENPOHNIM; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* BMDFEPEDOPB; // 0x30
	::UnityEngine::Transform* IAIADIPHIIF; // 0x38
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* MDLECIEJEKB; // 0x40
	::BIJDFGIHDJK* PGEGKPABIHB; // 0x48
	::System::Collections::Generic::Dictionary_2<::MoleMole::TriDiceLuckPerformType, ::System::String*>* COHGCCIEFID; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* FGMHCEEEDPO; // 0x58
	::DFGLJAAKIPH* NCKIBHFJJBM; // 0x60
	::System::Nullable_1<::UnityEngine::Vector2> FMFLECBMMFE; // 0x68
	::System::Byte _padding0[0x4];
	::UnityEngine::Vector2 _ENCMOGAHNOM_k__BackingField; // 0x74
	::System::Boolean _ENMMCHHPGIH_k__BackingField; // 0x7C
	::System::Boolean _HICGMGPAOGL_k__BackingField; // 0x7D
	::System::Byte _padding1[0x2];
	::System::Int32 DJGJCNHIPMH; // 0x80
	::System::Nullable_1<::UnityEngine::Vector3> PAGPFAJKIAN; // 0x84
	::System::Byte _padding2[0x8];
	::System::Nullable_1<::UnityEngine::Vector3> AHHFLKKOCOM; // 0x94

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FLENLPDNPIB__CCTOR_OFFSET))();
	}

	::System::Nullable_1<::UnityEngine::Vector2> MGLHOJICCAJ()
	{
		return ((::System::Nullable_1<::UnityEngine::Vector2>(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB_MGLHOJICCAJ_OFFSET))(this);
	}

	::System::Nullable_1<::UnityEngine::Vector3> LBKJKEEPMBP()
	{
		return ((::System::Nullable_1<::UnityEngine::Vector3>(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB_LBKJKEEPMBP_OFFSET))(this);
	}

	::System::Nullable_1<::UnityEngine::Vector3> IDBEBOLPIHI()
	{
		return ((::System::Nullable_1<::UnityEngine::Vector3>(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB_IDBEBOLPIHI_OFFSET))(this);
	}

	::System::Boolean EFODPFEEDEF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB_EFODPFEEDEF_OFFSET))(this);
	}

	::System::Void BMAFBPOKOAM(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FLENLPDNPIB_BMAFBPOKOAM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean HJJHHGNAGDL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB_HJJHHGNAGDL_OFFSET))(this);
	}

	::System::Void PEFMBDKDLKB(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FLENLPDNPIB_PEFMBDKDLKB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* EGDEBLOEADK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB_EGDEBLOEADK_OFFSET))(this);
	}

	::System::Int32 BAPKKJJLBPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB_BAPKKJJLBPE_OFFSET))(this);
	}

	::System::String* KOMCPCINNCF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB_KOMCPCINNCF_OFFSET))(this);
	}

	::System::Int32 ELAKCCJJKJO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB_ELAKCCJJKJO_OFFSET))(this);
	}

	::System::String* OMBMFFJNIPG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB_OMBMFFJNIPG_OFFSET))(this);
	}

	::System::Single OHDPICKKDFI(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Single(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FLENLPDNPIB_OHDPICKKDFI_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::Single JGEOOHGAPCD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB_JGEOOHGAPCD_OFFSET))(this);
	}

	::System::String* EEOFCJJPAIG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB_EEOFCJJPAIG_OFFSET))(this);
	}

	::UnityEngine::Transform* EHLICGMGIIF()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB_EHLICGMGIIF_OFFSET))(this);
	}

	::UnityEngine::Vector2 CNIHHFLCFEL()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB_CNIHHFLCFEL_OFFSET))(this);
	}

	::UnityEngine::Vector2 NFCGADJEGOD()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB_NFCGADJEGOD_OFFSET))(this);
	}

	::UnityEngine::Vector2 ABENOJIANCC()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB_ABENOJIANCC_OFFSET))(this);
	}

	::UnityEngine::Camera* POCMBGAAAIC()
	{
		return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB_POCMBGAAAIC_OFFSET))(this);
	}

	::System::Void HIEBBJDEJNO(::UnityEngine::Vector3 GPFCLIJHAMB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FLENLPDNPIB_HIEBBJDEJNO_OFFSET))(this, GPFCLIJHAMB);
	}

	::System::String* ALFGPNJIIEC(::UnityEngine::Animator* OMAKEFHEICM)
	{
		return ((::System::String*(*)(::PVOID, ::UnityEngine::Animator*))((::PBYTE)hIl2Cpp + FLENLPDNPIB_ALFGPNJIIEC_OFFSET))(this, OMAKEFHEICM);
	}

	::System::Single ODMBHHKNCBF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB_ODMBHHKNCBF_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask LEAPHJGFGPD()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB_LEAPHJGFGPD_OFFSET))(this);
	}

	::System::Boolean ODJNIPAHOJD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB_ODJNIPAHOJD_OFFSET))(this);
	}

	::BLEKHBNDJEI* NDLIPKHBLMH()
	{
		return ((::BLEKHBNDJEI*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB_NDLIPKHBLMH_OFFSET))(this);
	}

	::System::Void APEEKCNFEBH(::System::Nullable_1<::UnityEngine::Vector3> HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + FLENLPDNPIB_APEEKCNFEBH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NPMJGKJGLCA(::System::String* FMFLOGAMKHK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FLENLPDNPIB_NPMJGKJGLCA_OFFSET))(this, FMFLOGAMKHK);
	}

	::System::Void BPKGHPGOMNO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB_BPKGHPGOMNO_OFFSET))(this);
	}

	::System::Void ADMGCPPCNLF(::System::Single OBGNHPKGLKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FLENLPDNPIB_ADMGCPPCNLF_OFFSET))(this, OBGNHPKGLKP);
	}

	::Cysharp::Threading::Tasks::UniTask IDGMNAPIIHA()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB_IDGMNAPIIHA_OFFSET))(this);
	}

	::System::Void GFKEPAEJKOP(::System::Nullable_1<::UnityEngine::Vector3> HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + FLENLPDNPIB_GFKEPAEJKOP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LPHPDMGPFLH(::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + FLENLPDNPIB_LPHPDMGPFLH_OFFSET))(this, HNKPIJBBEMN);
	}

	::Cysharp::Threading::Tasks::UniTask MEINEBMLKAH(::System::Threading::CancellationTokenSource* KBOLAOHHOPB)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationTokenSource*))((::PBYTE)hIl2Cpp + FLENLPDNPIB_MEINEBMLKAH_OFFSET))(this, KBOLAOHHOPB);
	}

	::System::Void OJNJKLLHDCM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB_OJNJKLLHDCM_OFFSET))(this);
	}

	::System::Void EFHENFJIMPI(::System::Single OBGNHPKGLKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FLENLPDNPIB_EFHENFJIMPI_OFFSET))(this, OBGNHPKGLKP);
	}

	::System::Void NCODGFEPABO(::UnityEngine::Camera* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + FLENLPDNPIB_NCODGFEPABO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean ONMCJPCLBLO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB_ONMCJPCLBLO_OFFSET))(this);
	}

	::System::Void OAHJPKOGKHF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB_OAHJPKOGKHF_OFFSET))(this);
	}

	::System::Void GKCJLCMNPKA(::System::Nullable_1<::UnityEngine::Vector2> HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + FLENLPDNPIB_GKCJLCMNPKA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DFLFBPBOGDD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB_DFLFBPBOGDD_OFFSET))(this);
	}
};
