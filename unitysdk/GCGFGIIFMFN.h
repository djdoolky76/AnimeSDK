#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKGLLFEICNA.h"
#include "unitysdk/BCMLKAGABGG.h"
#include "unitysdk/PipelineCamera/EasingFunc.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/KKKKBIEKCAK.h"
#include "unitysdk/PipelineCamera/CameraVariableFetchContext_1.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"

class CNMOHAAPDCE;
namespace MoleMole::Config { class HumanCannonballCameraConfig; }
namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera { class DelegateCameraDataBlenderBuilder; }
namespace PipelineCamera { template <typename T> class CameraVariableSubModule_1; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define GCGFGIIFMFN_ABINEGELPNO_OFFSET UNITYSDK_OFFSET(0x12D82240)
#define GCGFGIIFMFN_AFAGLEFAIOC_OFFSET UNITYSDK_OFFSET(0x12D83930)
#define GCGFGIIFMFN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x12D822B0)
#define GCGFGIIFMFN_IDPHJBEJHOB_OFFSET UNITYSDK_OFFSET(0x12D83020)
#define GCGFGIIFMFN_IFGFDLGLKOD_OFFSET UNITYSDK_OFFSET(0x12D83EC0)
#define GCGFGIIFMFN_IKDJLGPDNJN_OFFSET UNITYSDK_OFFSET(0x12D82610)
#define GCGFGIIFMFN_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x12D83CD0)
#define GCGFGIIFMFN_KIDBDHAJGGP_OFFSET UNITYSDK_OFFSET(0x12D827C0)
#define GCGFGIIFMFN_MDAKDILANJP_OFFSET UNITYSDK_OFFSET(0x12D839E0)
#define GCGFGIIFMFN_NGICFDALJNF_OFFSET UNITYSDK_OFFSET(0x12D839D0)
#define GCGFGIIFMFN_OMAIJGMJNLM_OFFSET UNITYSDK_OFFSET(0x12D843B0)
#define GCGFGIIFMFN_OMHDLBBKJNK_OFFSET UNITYSDK_OFFSET(0x12D825C0)
#define GCGFGIIFMFN_PALIBNIIDML_OFFSET UNITYSDK_OFFSET(0x12D836F0)
#define GCGFGIIFMFN__CTOR_OFFSET UNITYSDK_OFFSET(0x12D81FE0)

inline static constexpr unsigned int GCGFGIIFMFN_TypeDefinitionIndex = 68286;

class GCGFGIIFMFN : public ::System::Object
{
public:
	static ::System::UInt32* StaticGet_EMPGMDJDMBL()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(GCGFGIIFMFN_TypeDefinitionIndex)->GetStaticField(0x10C90);
	}
	// static const ::CGALAPBFCOI NPNGJBMELHA = 0x1; // 0x0
	::CNMOHAAPDCE* INEDMIKLIMA; // 0x10
	::MoleMole::Config::HumanCannonballCameraConfig* JHGIBLBPCCG; // 0x18
	::System::String* PFDAGPIDPHE; // 0x20
	::System::String* KFKEOBMLKON; // 0x28
	::System::String* AMFBJILMADP; // 0x30
	::System::Func_2<::AKGLLFEICNA, ::BCMLKAGABGG>* NDBHPGKDFJN; // 0x38
	::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* AAFIDFABJLL; // 0x40
	::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* NKIHPEKJLKJ; // 0x48
	::System::Single AIHMKDMDDCC; // 0x50
	::System::Boolean OFENBNOBIPL; // 0x54
	::System::Boolean BJOOJAAIGBN; // 0x55
	::System::Byte _padding0[0x2];
	::System::Single PPJDPHHFPIB; // 0x58
	::System::Boolean OJFNCOBLANK; // 0x5C
	::System::Boolean KILBCGHKGOL; // 0x5D
	::System::Boolean _EKLFMCBIAJN_k__BackingField; // 0x5E
	::System::Byte _padding1[0x1];
	::System::Single FIADFLKPFGB; // 0x60
	::System::Single PHEPBNGJJNL; // 0x64
	::System::Single KAGLLKFMLND; // 0x68
	::PipelineCamera::WorldBasicCameraData IKJLOJJDOMP; // 0x6C

	::System::Void _ctor(::MoleMole::Config::HumanCannonballCameraConfig* HBJOMBHDEDL, ::System::Func_2<::AKGLLFEICNA, ::BCMLKAGABGG>* EICEMOMOINF, ::System::Single NLEAFBJDNLE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::HumanCannonballCameraConfig*, ::System::Func_2<::AKGLLFEICNA, ::BCMLKAGABGG>*, ::System::Single))((::PBYTE)hIl2Cpp + GCGFGIIFMFN__CTOR_OFFSET))(this, HBJOMBHDEDL, EICEMOMOINF, NLEAFBJDNLE);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCGFGIIFMFN_DISPOSE_OFFSET))(this);
	}

	::KKKKBIEKCAK OMHDLBBKJNK()
	{
		return ((::KKKKBIEKCAK(*)(::PVOID))((::PBYTE)hIl2Cpp + GCGFGIIFMFN_OMHDLBBKJNK_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid ABINEGELPNO()
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID))((::PBYTE)hIl2Cpp + GCGFGIIFMFN_ABINEGELPNO_OFFSET))(this);
	}

	static ::PipelineCamera::DelegateCameraDataBlenderBuilder* IKDJLGPDNJN(::System::String* NEMKIJAJPDC, ::System::Single HNADDAHLIFJ, ::System::String* BPBGJFOGEGN, ::PipelineCamera::EasingFunc JGEJBMACMKM)
	{
		return ((::PipelineCamera::DelegateCameraDataBlenderBuilder*(*)(::System::String*, ::System::Single, ::System::String*, ::PipelineCamera::EasingFunc))((::PBYTE)hIl2Cpp + GCGFGIIFMFN_IKDJLGPDNJN_OFFSET))(NEMKIJAJPDC, HNADDAHLIFJ, BPBGJFOGEGN, JGEJBMACMKM);
	}

	::System::Void KIDBDHAJGGP(::PipelineCamera::WorldBasicCameraData& PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData&))((::PBYTE)hIl2Cpp + GCGFGIIFMFN_KIDBDHAJGGP_OFFSET))(this, PHHDCIKMJBO);
	}

	::PipelineCamera::WorldBasicCameraData IDPHJBEJHOB()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + GCGFGIIFMFN_IDPHJBEJHOB_OFFSET))(this);
	}

	::System::Void AFAGLEFAIOC(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* IDNJKMJLBLK)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + GCGFGIIFMFN_AFAGLEFAIOC_OFFSET))(this, IDNJKMJLBLK);
	}

	::System::Void NGICFDALJNF(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GCGFGIIFMFN_NGICFDALJNF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MDAKDILANJP(::PipelineCamera::CameraCommandSpawnSubModules*& OLMFEJPGBEF, ::PipelineCamera::CameraCommandUnSpawnSubModules*& GNGCBIEBNAP)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + GCGFGIIFMFN_MDAKDILANJP_OFFSET))(this, OLMFEJPGBEF, GNGCBIEBNAP);
	}

	::PipelineCamera::WorldBasicCameraData INCCCDJNING(::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData> JFOCNGJBBPF)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>))((::PBYTE)hIl2Cpp + GCGFGIIFMFN_INCCCDJNING_OFFSET))(this, JFOCNGJBBPF);
	}

	::PipelineCamera::ScopedDelegateHandle IFGFDLGLKOD()
	{
		return ((::PipelineCamera::ScopedDelegateHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + GCGFGIIFMFN_IFGFDLGLKOD_OFFSET))(this);
	}

	::System::Boolean OMAIJGMJNLM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GCGFGIIFMFN_OMAIJGMJNLM_OFFSET))(this);
	}

	::System::Void PALIBNIIDML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCGFGIIFMFN_PALIBNIIDML_OFFSET))(this);
	}
};
