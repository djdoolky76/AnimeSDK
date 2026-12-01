#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIDJGJFKAEA_DNPJNDKJHHO.h"
#include "unitysdk/CIDJGJFKAEA_HNDMGKIECKN.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/PipelineCamera/CameraVariableFetchContext_1.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace MoleMole::Config { class SlideRopeCameraConfig; }
namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera { template <typename T> class CameraVariableSubModule_1; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class Transform; }
template <typename T> class HLGDDPACMML_1;

#define CIDJGJFKAEA_ABINEGELPNO_OFFSET UNITYSDK_OFFSET(0x196153D0)
#define CIDJGJFKAEA_AIBPAPEAEPI_OFFSET UNITYSDK_OFFSET(0x1B59D860)
#define CIDJGJFKAEA_AMCBKJLFCMP_OFFSET UNITYSDK_OFFSET(0x1B59C260)
#define CIDJGJFKAEA_ANIIDLPJEGK_OFFSET UNITYSDK_OFFSET(0x19612350)
#define CIDJGJFKAEA_BPHIMAIDOJC_OFFSET UNITYSDK_OFFSET(0x1B59F600)
#define CIDJGJFKAEA_BPPGIIBEDEJ_OFFSET UNITYSDK_OFFSET(0x19612300)
#define CIDJGJFKAEA_CADFFBCGCCN_OFFSET UNITYSDK_OFFSET(0x19615D80)
#define CIDJGJFKAEA_CCBOFLIIBME_OFFSET UNITYSDK_OFFSET(0x19615B50)
#define CIDJGJFKAEA_CKONAPAAJDM_OFFSET UNITYSDK_OFFSET(0x19611FB0)
#define CIDJGJFKAEA_CMAHLJCNOJE_OFFSET UNITYSDK_OFFSET(0x196134C0)
#define CIDJGJFKAEA_DFDPDBENOPN_OFFSET UNITYSDK_OFFSET(0x19613DB0)
#define CIDJGJFKAEA_DIOBABACDNI_OFFSET UNITYSDK_OFFSET(0x1B59D350)
#define CIDJGJFKAEA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1B59B9C0)
#define CIDJGJFKAEA_DNNKJJPCOAB_OFFSET UNITYSDK_OFFSET(0x19613060)
#define CIDJGJFKAEA_EHANOMKHLGI_OFFSET UNITYSDK_OFFSET(0x1B59F780)
#define CIDJGJFKAEA_EHGMKENJDJP_OFFSET UNITYSDK_OFFSET(0x1B59D3E0)
#define CIDJGJFKAEA_EJIEPCLKJNO_OFFSET UNITYSDK_OFFSET(0x19615C30)
#define CIDJGJFKAEA_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1B59F6C0)
#define CIDJGJFKAEA_FDGLEBFBFPL_OFFSET UNITYSDK_OFFSET(0x1B59D690)
#define CIDJGJFKAEA_FMEMLOMOMFO_OFFSET UNITYSDK_OFFSET(0x19615A40)
#define CIDJGJFKAEA_HEGAOIOPMEP_OFFSET UNITYSDK_OFFSET(0x196158A0)
#define CIDJGJFKAEA_IFGFDLGLKOD_OFFSET UNITYSDK_OFFSET(0x1B59BD60)
#define CIDJGJFKAEA_IMFMFLJENMD_OFFSET UNITYSDK_OFFSET(0x1B59C650)
#define CIDJGJFKAEA_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x19612090)
#define CIDJGJFKAEA_JJAKIDNLEPI_OFFSET UNITYSDK_OFFSET(0x1B59D8C0)
#define CIDJGJFKAEA_JMFGHNJPHHL_OFFSET UNITYSDK_OFFSET(0x1B59C210)
#define CIDJGJFKAEA_JPAGNBFLHMO_OFFSET UNITYSDK_OFFSET(0x19615440)
#define CIDJGJFKAEA_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x19613EB0)
#define CIDJGJFKAEA_KFPHPLNOLDL_OFFSET UNITYSDK_OFFSET(0x19615960)
#define CIDJGJFKAEA_KIDBDHAJGGP_OFFSET UNITYSDK_OFFSET(0x1B59C6B0)
#define CIDJGJFKAEA_LAIPMOININP_OFFSET UNITYSDK_OFFSET(0x1B59C190)
#define CIDJGJFKAEA_MDAKDILANJP_OFFSET UNITYSDK_OFFSET(0x19612DD0)
#define CIDJGJFKAEA_MFOKKCBPMHJ_OFFSET UNITYSDK_OFFSET(0x19615C80)
#define CIDJGJFKAEA_MHKELNKDHFN_OFFSET UNITYSDK_OFFSET(0x1B59D740)
#define CIDJGJFKAEA_MJFGFMJIGLP_OFFSET UNITYSDK_OFFSET(0x196124A0)
#define CIDJGJFKAEA_NACFJDKKFCM_OFFSET UNITYSDK_OFFSET(0x19613470)
#define CIDJGJFKAEA_NAFKGKKHJND_OFFSET UNITYSDK_OFFSET(0x1B59D680)
#define CIDJGJFKAEA_NEAJDGEDBOH_OFFSET UNITYSDK_OFFSET(0x1B59EC60)
#define CIDJGJFKAEA_OCCLKNMGHOD_OFFSET UNITYSDK_OFFSET(0x1B59ED30)
#define CIDJGJFKAEA_ODAAKLGPMPE_OFFSET UNITYSDK_OFFSET(0x1B59DE00)
#define CIDJGJFKAEA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B59BD20)
#define CIDJGJFKAEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1B59AD90)

inline static constexpr unsigned int CIDJGJFKAEA_TypeDefinitionIndex = 81626;

class CIDJGJFKAEA : public ::System::Object
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_NLNPDGIKLDJ()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(CIDJGJFKAEA_TypeDefinitionIndex)->GetStaticField(0x12BE0);
	}
	// static const ::System::Single ADKIKEKPAMH; // 0x0
	::HLGDDPACMML_1<::System::Single>* KDOPLHBGFLF; // 0x10
	::CIDJGJFKAEA_DNPJNDKJHHO PCKGGOHFLAO; // 0x18
	::System::Threading::CancellationTokenSource* NCIAFKMDGOM; // 0xE0
	::HLGDDPACMML_1<::System::Single>* HACCGKFLJFP; // 0xE8
	::HLGDDPACMML_1<::System::Single>* GCMOKJBINKI; // 0xF0
	::HLGDDPACMML_1<::UnityEngine::Vector3>* FCAFONIPMDO; // 0xF8
	::HLGDDPACMML_1<::System::Single>* FMOODAHCAPM; // 0x100
	::UnityEngine::Transform* LDDMNOHAMMC; // 0x108
	::HLGDDPACMML_1<::UnityEngine::Vector3>* JBELHPOGHPD; // 0x110
	::HLGDDPACMML_1<::UnityEngine::Vector3>* FBCKDMLCANH; // 0x118
	::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* AAFIDFABJLL; // 0x120
	::HLGDDPACMML_1<::UnityEngine::Vector3>* JHHNGEFLEID; // 0x128
	::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* NKIHPEKJLKJ; // 0x130
	::System::Collections::Generic::List_1<::System::String*>* CADKMDPEJPH; // 0x138
	::HLGDDPACMML_1<::System::Single>* LPHJIDHNOLH; // 0x140
	::HLGDDPACMML_1<::UnityEngine::Vector3>* AEIGJFNJLLA; // 0x148
	::System::Single EBMCDEHMMLM; // 0x150
	::UnityEngine::Vector3 ICLGBGBCEHO; // 0x154
	::UnityEngine::Vector3 FMMJMPMPAKD; // 0x160
	::System::Single CMDIDLKKBPI; // 0x16C
	::UnityEngine::Vector3 HBKIKHGAJKO; // 0x170
	::UnityEngine::Vector2 GKFFGGKMGGL; // 0x17C
	::UnityEngine::Vector3 EPHGJOKJMIM; // 0x184
	::System::Single FNHFPEHKPAM; // 0x190
	::System::Single MLOJNCFFDND; // 0x194
	::System::Boolean PICADHGBAGH; // 0x198
	::System::Boolean JOKAMPAPEIF; // 0x199
	::System::Boolean LBLDNHFDDDA; // 0x19A
	::System::Boolean NFBAAEKLEPI; // 0x19B
	::System::Single DHLCAOFICBP; // 0x19C
	::UnityEngine::Vector3 CIBIFPAFJOG; // 0x1A0
	::System::Single GCAMCAJBHFO; // 0x1AC
	::UnityEngine::Vector3 HEJCBOHKDOA; // 0x1B0
	::System::Single JCPGIPGLLDE; // 0x1BC
	::CIDJGJFKAEA_HNDMGKIECKN PPPDDBIBGMO; // 0x1C0
	::UnityEngine::Vector3 IOGKPDCCBJJ; // 0x1C4
	::System::Single GIHOCOGMPEA; // 0x1D0
	::System::Single OFENDAGJAMC; // 0x1D4

	::System::Void _ctor(::MoleMole::Config::SlideRopeCameraConfig* GOPGFMPGLAA, ::UnityEngine::Vector3 LCKHNPFFHEM, ::System::Boolean MGAOCPGANNO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::SlideRopeCameraConfig*, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + CIDJGJFKAEA__CTOR_OFFSET))(this, GOPGFMPGLAA, LCKHNPFFHEM, MGAOCPGANNO);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CIDJGJFKAEA__CCTOR_OFFSET))();
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_DISPOSE_OFFSET))(this);
	}

	::PipelineCamera::ScopedDelegateHandle IFGFDLGLKOD()
	{
		return ((::PipelineCamera::ScopedDelegateHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_IFGFDLGLKOD_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid LAIPMOININP(::System::Action* KLOGJKNGHLE)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_LAIPMOININP_OFFSET))(this, KLOGJKNGHLE);
	}

	::System::Boolean JMFGHNJPHHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_JMFGHNJPHHL_OFFSET))(this);
	}

	::System::Void AMCBKJLFCMP(::UnityEngine::Vector3 NDKOKFLHMAP, ::UnityEngine::Vector3 CBFONBIPBJA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_AMCBKJLFCMP_OFFSET))(this, NDKOKFLHMAP, CBFONBIPBJA);
	}

	::System::Boolean IMFMFLJENMD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_IMFMFLJENMD_OFFSET))(this);
	}

	::System::Void KIDBDHAJGGP(::PipelineCamera::WorldBasicCameraData& KOBJPNJNKAA)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData&))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_KIDBDHAJGGP_OFFSET))(this, KOBJPNJNKAA);
	}

	::System::Void DIOBABACDNI(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_DIOBABACDNI_OFFSET))(this, MPIKOMDCGHG);
	}

	::System::Single EHGMKENJDJP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_EHGMKENJDJP_OFFSET))(this);
	}

	::System::Boolean NAFKGKKHJND()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_NAFKGKKHJND_OFFSET))(this);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* FDGLEBFBFPL()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_FDGLEBFBFPL_OFFSET))(this);
	}

	::System::Boolean AIBPAPEAEPI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_AIBPAPEAEPI_OFFSET))(this);
	}

	::System::Void MHKELNKDHFN(::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_MHKELNKDHFN_OFFSET))(this, MPIKOMDCGHG);
	}

	::PipelineCamera::WorldBasicCameraData JJAKIDNLEPI(::System::Single JIFKLPMPILA)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_JJAKIDNLEPI_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void BPHIMAIDOJC(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_BPHIMAIDOJC_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void OCCLKNMGHOD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_OCCLKNMGHOD_OFFSET))(this);
	}

	static ::CIDJGJFKAEA* FCMCFAJKCED(::MoleMole::Config::SlideRopeCameraConfig*& HBJOMBHDEDL, ::UnityEngine::Vector3 LCKHNPFFHEM, ::System::Boolean MGAOCPGANNO)
	{
		return ((::CIDJGJFKAEA*(*)(::MoleMole::Config::SlideRopeCameraConfig*&, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_FCMCFAJKCED_OFFSET))(HBJOMBHDEDL, LCKHNPFFHEM, MGAOCPGANNO);
	}

	::UnityEngine::Quaternion NEAJDGEDBOH()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_NEAJDGEDBOH_OFFSET))(this);
	}

	::System::Void ODAAKLGPMPE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_ODAAKLGPMPE_OFFSET))(this);
	}

	::System::Single EHANOMKHLGI(::System::Single NJAPENEKLPO)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_EHANOMKHLGI_OFFSET))(this, NJAPENEKLPO);
	}

	::System::Void CKONAPAAJDM(::System::Single KDGLIEKCDJB, ::System::Single HNADDAHLIFJ, ::System::String* AAMGKDPAECO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_CKONAPAAJDM_OFFSET))(this, KDGLIEKCDJB, HNADDAHLIFJ, AAMGKDPAECO);
	}

	::PipelineCamera::WorldBasicCameraData INCCCDJNING(::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData> LHKBJKKDCAG)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_INCCCDJNING_OFFSET))(this, LHKBJKKDCAG);
	}

	::System::Boolean BPPGIIBEDEJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_BPPGIIBEDEJ_OFFSET))(this);
	}

	::UnityEngine::Vector3 ANIIDLPJEGK(::UnityEngine::Vector3 PCFDCCAFEGO, ::UnityEngine::Vector3 MDIDIAOPKEI)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_ANIIDLPJEGK_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Void MJFGFMJIGLP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_MJFGFMJIGLP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void MDAKDILANJP(::PipelineCamera::CameraCommandSpawnSubModules*& HCELEKDDMFA, ::PipelineCamera::CameraCommandUnSpawnSubModules*& AGDJNKMLKAK)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_MDAKDILANJP_OFFSET))(this, HCELEKDDMFA, AGDJNKMLKAK);
	}

	::System::Void DNNKJJPCOAB(::MoleMole::Config::SlideRopeCameraConfig*& GOPGFMPGLAA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::SlideRopeCameraConfig*&))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_DNNKJJPCOAB_OFFSET))(this, GOPGFMPGLAA);
	}

	::System::Collections::Generic::List_1<::System::String*>* NACFJDKKFCM()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_NACFJDKKFCM_OFFSET))(this);
	}

	::System::Void CMAHLJCNOJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_CMAHLJCNOJE_OFFSET))(this);
	}

	::System::Void DFDPDBENOPN(::UnityEngine::Vector3 KDGLIEKCDJB, ::System::Single HNADDAHLIFJ, ::System::String* AAMGKDPAECO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_DFDPDBENOPN_OFFSET))(this, KDGLIEKCDJB, HNADDAHLIFJ, AAMGKDPAECO);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::SlideRopeCameraConfig* GOPGFMPGLAA, ::UnityEngine::Vector3 LCKHNPFFHEM, ::System::Boolean EDJNHKBPCJF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::SlideRopeCameraConfig*, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_KBMCCJFGBFI_OFFSET))(this, GOPGFMPGLAA, LCKHNPFFHEM, EDJNHKBPCJF);
	}

	::System::Void JPAGNBFLHMO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_JPAGNBFLHMO_OFFSET))(this);
	}

	::System::Void HEGAOIOPMEP(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_HEGAOIOPMEP_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void KFPHPLNOLDL(::System::Single KDGLIEKCDJB, ::System::Single HNADDAHLIFJ, ::System::String* AAMGKDPAECO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_KFPHPLNOLDL_OFFSET))(this, KDGLIEKCDJB, HNADDAHLIFJ, AAMGKDPAECO);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid ABINEGELPNO()
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_ABINEGELPNO_OFFSET))(this);
	}

	::System::Void FMEMLOMOMFO(::UnityEngine::Transform* FMFNCMCILOL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_FMEMLOMOMFO_OFFSET))(this, FMFNCMCILOL);
	}

	::System::Void CCBOFLIIBME(::System::Single KDGLIEKCDJB, ::System::Single HNADDAHLIFJ, ::System::String* AAMGKDPAECO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_CCBOFLIIBME_OFFSET))(this, KDGLIEKCDJB, HNADDAHLIFJ, AAMGKDPAECO);
	}

	::System::Void EJIEPCLKJNO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_EJIEPCLKJNO_OFFSET))(this);
	}

	::System::Void MFOKKCBPMHJ(::UnityEngine::Vector3 KDGLIEKCDJB, ::System::Single HNADDAHLIFJ, ::System::String* AAMGKDPAECO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_MFOKKCBPMHJ_OFFSET))(this, KDGLIEKCDJB, HNADDAHLIFJ, AAMGKDPAECO);
	}

	::System::Void CADFFBCGCCN(::UnityEngine::Vector3 LIAKPCCGNHN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_CADFFBCGCCN_OFFSET))(this, LIAKPCCGNHN);
	}
};
