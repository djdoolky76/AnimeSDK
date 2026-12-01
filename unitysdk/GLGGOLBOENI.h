#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/MNAGDKLJNFF.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/GLGGOLBOENI_JFNMBPBCLJA.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class AKAIBJAKBOJ;
class EMKOOGNPMFI;
class GLGGOLBOENI_DCFDOFGPNHP;
class JDHHDEFAOHM;
class LIIFLCNAGDP;
namespace MoleMole::Cameras { class CameraTrackBlending; }
namespace MoleMole::Config { class ConfigCameraNoise; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class Transform; }

#define GLGGOLBOENI_AINOIHOICOC_OFFSET UNITYSDK_OFFSET(0x197F14C0)
#define GLGGOLBOENI_AMMFHMOBPNH_OFFSET UNITYSDK_OFFSET(0x197F01D0)
#define GLGGOLBOENI_APBMCFJAPJJ_OFFSET UNITYSDK_OFFSET(0x197EF870)
#define GLGGOLBOENI_BDHHAJEGPKD_OFFSET UNITYSDK_OFFSET(0x197F0D00)
#define GLGGOLBOENI_CHBDIGBNCNK_OFFSET UNITYSDK_OFFSET(0x197F0DE0)
#define GLGGOLBOENI_DBNMNKKGEEF_OFFSET UNITYSDK_OFFSET(0x197F0290)
#define GLGGOLBOENI_DIIHINFJLOC_OFFSET UNITYSDK_OFFSET(0x197EFBA0)
#define GLGGOLBOENI_DMNGAEDCIKH_OFFSET UNITYSDK_OFFSET(0x197F1D60)
#define GLGGOLBOENI_GEEPOCBAKKO_OFFSET UNITYSDK_OFFSET(0x197F0C60)
#define GLGGOLBOENI_HFMFBOCCIMN_OFFSET UNITYSDK_OFFSET(0x197F04C0)
#define GLGGOLBOENI_HIKNKFCJMMC_OFFSET UNITYSDK_OFFSET(0x197EF3E0)
#define GLGGOLBOENI_IDCDLKFCFJP_OFFSET UNITYSDK_OFFSET(0x197F0BE0)
#define GLGGOLBOENI_IJKGANHMBBB_OFFSET UNITYSDK_OFFSET(0x197F0300)
#define GLGGOLBOENI_IKGAHBNABCO_OFFSET UNITYSDK_OFFSET(0x197F0D80)
#define GLGGOLBOENI_IPEMOABCGIF_OFFSET UNITYSDK_OFFSET(0x197F1920)
#define GLGGOLBOENI_JBKGIJMPADD_OFFSET UNITYSDK_OFFSET(0x197EF910)
#define GLGGOLBOENI_JPEOHEGMEAF_OFFSET UNITYSDK_OFFSET(0x197F0F10)
#define GLGGOLBOENI_KDBIHOPLNBN_OFFSET UNITYSDK_OFFSET(0x197F1F10)
#define GLGGOLBOENI_KJNGLGNINGN_OFFSET UNITYSDK_OFFSET(0x197EFFA0)
#define GLGGOLBOENI_KNADAMAJCIJ_OFFSET UNITYSDK_OFFSET(0x197F0280)
#define GLGGOLBOENI_LADKJPKBEML_OFFSET UNITYSDK_OFFSET(0x197F18B0)
#define GLGGOLBOENI_LMDFADAHBBK_OFFSET UNITYSDK_OFFSET(0x197F00E0)
#define GLGGOLBOENI_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x197F0530)
#define GLGGOLBOENI_NDPANJMPILH_OFFSET UNITYSDK_OFFSET(0x197F1750)
#define GLGGOLBOENI_NPECHFEJJBG_OFFSET UNITYSDK_OFFSET(0x197EFCF0)
#define GLGGOLBOENI_OLJFBGAIDIB_OFFSET UNITYSDK_OFFSET(0x197F0E70)
#define GLGGOLBOENI_PCDKAAHNPBD_OFFSET UNITYSDK_OFFSET(0x197EF090)
#define GLGGOLBOENI_PEAPOBCDHCB_OFFSET UNITYSDK_OFFSET(0x197EF590)
#define GLGGOLBOENI__CCTOR_OFFSET UNITYSDK_OFFSET(0x197EEFD0)
#define GLGGOLBOENI__CTOR_OFFSET UNITYSDK_OFFSET(0x197EEDB0)

inline static constexpr unsigned int GLGGOLBOENI_TypeDefinitionIndex = 80978;

class GLGGOLBOENI : public ::MNAGDKLJNFF
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_JPFAKHGLBLG()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(GLGGOLBOENI_TypeDefinitionIndex)->GetStaticField(0x14DC0);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_MNPODAGJAHM()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(GLGGOLBOENI_TypeDefinitionIndex)->GetStaticField(0x14DC8);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_AMIKFBKLKLI()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(GLGGOLBOENI_TypeDefinitionIndex)->GetStaticField(0x14DD0);
	}
	static ::System::Boolean* StaticGet_AKGLDFKBIAA()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GLGGOLBOENI_TypeDefinitionIndex)->GetStaticField(0x14DD8);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_PJEJPGDCDLB()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(GLGGOLBOENI_TypeDefinitionIndex)->GetStaticField(0x14DE0);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_JHDCLGOEDNP()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(GLGGOLBOENI_TypeDefinitionIndex)->GetStaticField(0x14DE8);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_AEKEBMBCJFL()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(GLGGOLBOENI_TypeDefinitionIndex)->GetStaticField(0x14DF0);
	}
	::MoleMole::Config::ConfigCameraNoise* ODPEPGBGNFB; // 0x18
	::System::Collections::Generic::List_1<::Cysharp::Threading::Tasks::UniTask>* EHMGGBIBINE; // 0x20
	::LIIFLCNAGDP* JFBEDKLINNM; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* BDNNAMNOFND; // 0x30
	::GLGGOLBOENI_DCFDOFGPNHP* GBBCGBDPIHC; // 0x38
	::System::Collections::Generic::List_1<::System::Object*>* LNADMLEAPKM; // 0x40
	::System::Threading::CancellationTokenSource* NCIAFKMDGOM; // 0x48
	::MoleMole::Cameras::CameraTrackBlending* JKOJCJEADJE; // 0x50
	::AKAIBJAKBOJ* OCKPOJMKLMG; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* MLHBHFHEFEL; // 0x60
	::System::Collections::Generic::List_1<::Foundation::AssetRequestHandle>* JEPMNDIJJIC; // 0x68
	::EMKOOGNPMFI* CEJBOIHCCAG; // 0x70
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* LHEBHCHEDBL; // 0x78
	::System::Collections::Generic::List_1<::System::Object*>* PHJDCIEGHFD; // 0x80
	::UnityEngine::Quaternion DOALCCDAHPC; // 0x88
	::UnityEngine::Vector3 COHODCDDLOI; // 0x98
	::System::Int32 ALKIMNABDLL; // 0xA4
	::System::Single OHEENDCNNOJ; // 0xA8
	::UnityEngine::Vector3 CLKKEBGDBMI; // 0xAC
	::System::Boolean NCEKEDBBDBG; // 0xB8
	::System::Byte _padding0[0x3];
	::UnityEngine::Quaternion FIBDDBHFGND; // 0xBC
	::System::Single AGLALOLAMDH; // 0xCC
	::System::Single GFFFNGCKPKG; // 0xD0
	::System::Single FMOODAHCAPM; // 0xD4
	::System::Int32 EJPHHOKPGJL; // 0xD8
	::System::Int32 FLPNGGBJLMG; // 0xDC
	::UnityEngine::Vector3 EABAMEJBIND; // 0xE0
	::System::Single PFPIDHAIPNP; // 0xEC
	::System::Nullable_1<::UnityEngine::Vector3> OLMHFBPPIHD; // 0xF0
	::System::Byte _padding1[0x8];
	::System::Int32 PCEHIHNKAKA; // 0x100
	::UnityEngine::Quaternion MPJAKMIIHNM; // 0x104
	::System::Single KMAGCEDMMDB; // 0x114
	::UnityEngine::Vector3 DBAOJILPHMI; // 0x118
	::System::Int32 GBEJNDKLCHK; // 0x124
	::UnityEngine::Quaternion CADBCAJLCMP; // 0x128

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GLGGOLBOENI__CCTOR_OFFSET))();
	}

	::UnityEngine::Vector3 PCDKAAHNPBD(::GLGGOLBOENI_DCFDOFGPNHP* INCDOLNMGJK)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::GLGGOLBOENI_DCFDOFGPNHP*))((::PBYTE)hIl2Cpp + GLGGOLBOENI_PCDKAAHNPBD_OFFSET))(this, INCDOLNMGJK);
	}

	::System::Void HIKNKFCJMMC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI_HIKNKFCJMMC_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask APBMCFJAPJJ()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI_APBMCFJAPJJ_OFFSET))(this);
	}

	::System::Void JBKGIJMPADD(::System::String* GKAAHLKLLJO, ::System::Collections::Generic::IList_1<::System::String*>* NOPPCBPCLIA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::IList_1<::System::String*>*))((::PBYTE)hIl2Cpp + GLGGOLBOENI_JBKGIJMPADD_OFFSET))(this, GKAAHLKLLJO, NOPPCBPCLIA);
	}

	::System::Void PEAPOBCDHCB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI_PEAPOBCDHCB_OFFSET))(this);
	}

	::UnityEngine::Quaternion NPECHFEJJBG(::System::Int32 GDNBCIDDGGF, ::UnityEngine::Vector3 IOBNABEIBEL)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GLGGOLBOENI_NPECHFEJJBG_OFFSET))(this, GDNBCIDDGGF, IOBNABEIBEL);
	}

	::Cysharp::Threading::Tasks::UniTask_1<::System::Object*> KJNGLGNINGN(::System::Int32 OBDOPGEENFB, ::System::Int32 ICHGHDFCEFP, ::System::Int32 PDKDJEEIKFD, ::System::Boolean GIEGBIHJFNO, ::System::Boolean DPLDCFJLAHJ)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Object*>(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + GLGGOLBOENI_KJNGLGNINGN_OFFSET))(this, OBDOPGEENFB, ICHGHDFCEFP, PDKDJEEIKFD, GIEGBIHJFNO, DPLDCFJLAHJ);
	}

	::Cysharp::Threading::Tasks::UniTask LMDFADAHBBK(::GLGGOLBOENI_JFNMBPBCLJA GBPLPHOJBFM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::GLGGOLBOENI_JFNMBPBCLJA))((::PBYTE)hIl2Cpp + GLGGOLBOENI_LMDFADAHBBK_OFFSET))(this, GBPLPHOJBFM);
	}

	::Cysharp::Threading::Tasks::UniTask AMMFHMOBPNH(::System::Func_1<::PipelineCamera::WorldBasicCameraData>* KOOCEKNKGOL)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Func_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + GLGGOLBOENI_AMMFHMOBPNH_OFFSET))(this, KOOCEKNKGOL);
	}

	::System::Int32 KNADAMAJCIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI_KNADAMAJCIJ_OFFSET))(this);
	}

	::System::Boolean DBNMNKKGEEF(::System::Boolean LJDEJNHEKPP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GLGGOLBOENI_DBNMNKKGEEF_OFFSET))(this, LJDEJNHEKPP);
	}

	::UnityEngine::Transform* IJKGANHMBBB()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI_IJKGANHMBBB_OFFSET))(this);
	}

	::System::Void HFMFBOCCIMN(::System::Single FEFLDILBLMD, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* PGKEHEMMNPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>*))((::PBYTE)hIl2Cpp + GLGGOLBOENI_HFMFBOCCIMN_OFFSET))(this, FEFLDILBLMD, PGKEHEMMNPE);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void IDCDLKFCFJP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI_IDCDLKFCFJP_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask GEEPOCBAKKO(::System::Boolean LOJJONMNDNN)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GLGGOLBOENI_GEEPOCBAKKO_OFFSET))(this, LOJJONMNDNN);
	}

	::System::Void BDHHAJEGPKD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI_BDHHAJEGPKD_OFFSET))(this);
	}

	::System::Boolean IKGAHBNABCO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI_IKGAHBNABCO_OFFSET))(this);
	}

	::System::Void CHBDIGBNCNK(::System::Int32 JCDCHNLDOFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GLGGOLBOENI_CHBDIGBNCNK_OFFSET))(this, JCDCHNLDOFK);
	}

	::Cysharp::Threading::Tasks::UniTask OLJFBGAIDIB()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI_OLJFBGAIDIB_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData JPEOHEGMEAF()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI_JPEOHEGMEAF_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask_1<::System::Object*> NDPANJMPILH(::System::Int32 IKMKIFGMEAL, ::System::Int32 CHFGNCBBFPF, ::System::Int32 PDKDJEEIKFD, ::System::Boolean GIEGBIHJFNO, ::System::Boolean DPLDCFJLAHJ)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Object*>(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + GLGGOLBOENI_NDPANJMPILH_OFFSET))(this, IKMKIFGMEAL, CHFGNCBBFPF, PDKDJEEIKFD, GIEGBIHJFNO, DPLDCFJLAHJ);
	}

	::System::Void LADKJPKBEML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI_LADKJPKBEML_OFFSET))(this);
	}

	::GLGGOLBOENI_DCFDOFGPNHP* DIIHINFJLOC(::System::Int32 IKMKIFGMEAL)
	{
		return ((::GLGGOLBOENI_DCFDOFGPNHP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GLGGOLBOENI_DIIHINFJLOC_OFFSET))(this, IKMKIFGMEAL);
	}

	::System::Void IPEMOABCGIF(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GLGGOLBOENI_IPEMOABCGIF_OFFSET))(this, JIFKLPMPILA);
	}

	::Cysharp::Threading::Tasks::UniTask DMNGAEDCIKH(::System::Int32 IKMKIFGMEAL, ::System::Int32 CHFGNCBBFPF, ::System::Int32 PDKDJEEIKFD, ::System::Boolean GIEGBIHJFNO, ::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Quaternion AKGLNEIJBMM, ::System::String* EBBOPAOKLDF, ::System::Collections::Generic::IList_1<::System::String*>* OKOBHJMIAKE)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::String*, ::System::Collections::Generic::IList_1<::System::String*>*))((::PBYTE)hIl2Cpp + GLGGOLBOENI_DMNGAEDCIKH_OFFSET))(this, IKMKIFGMEAL, CHFGNCBBFPF, PDKDJEEIKFD, GIEGBIHJFNO, LHCBBLIBCLL, AKGLNEIJBMM, EBBOPAOKLDF, OKOBHJMIAKE);
	}

	::PipelineCamera::WorldBasicCameraData AINOIHOICOC()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI_AINOIHOICOC_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask KDBIHOPLNBN(::JDHHDEFAOHM* HBJOMBHDEDL)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::JDHHDEFAOHM*))((::PBYTE)hIl2Cpp + GLGGOLBOENI_KDBIHOPLNBN_OFFSET))(this, HBJOMBHDEDL);
	}
};
