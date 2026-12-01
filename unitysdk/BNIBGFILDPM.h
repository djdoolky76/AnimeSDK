#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KCLPECHDGBD.h"
#include "unitysdk/KPGLNHIICME.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/PipelineCamera/CameraVariableFetchContext_1.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"

namespace MoleMole::Cameras { class AvatarLayoutCameraConfig; }
namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera { class ICameraDataBlender; }
namespace PipelineCamera { template <typename T> class CameraVariableSubModule_1; }
namespace PipelineCamera { template <typename T> class ICameraSubModuleBuilder_1; }
namespace PipelineCamera::Blender { class DefaultBlender; }
namespace System { class String; }

#define BNIBGFILDPM_ABINEGELPNO_OFFSET UNITYSDK_OFFSET(0x13920B90)
#define BNIBGFILDPM_BOBAILBLMFJ_OFFSET UNITYSDK_OFFSET(0x13921B50)
#define BNIBGFILDPM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13920C00)
#define BNIBGFILDPM_DPPPCMEKHBO_OFFSET UNITYSDK_OFFSET(0x139227A0)
#define BNIBGFILDPM_ELCOLLBBJOO_OFFSET UNITYSDK_OFFSET(0x13921060)
#define BNIBGFILDPM_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x13923480)
#define BNIBGFILDPM_IFGFDLGLKOD_OFFSET UNITYSDK_OFFSET(0x13921E40)
#define BNIBGFILDPM_IMJDJOFBNDE_OFFSET UNITYSDK_OFFSET(0x139242A0)
#define BNIBGFILDPM_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x139228A0)
#define BNIBGFILDPM_JJAKIDNLEPI_OFFSET UNITYSDK_OFFSET(0x13922B10)
#define BNIBGFILDPM_KIDBDHAJGGP_OFFSET UNITYSDK_OFFSET(0x13923540)
#define BNIBGFILDPM_KLOBDLOBLCF_OFFSET UNITYSDK_OFFSET(0x13920E00)
#define BNIBGFILDPM_MDAKDILANJP_OFFSET UNITYSDK_OFFSET(0x139220F0)
#define BNIBGFILDPM_MHKELNKDHFN_OFFSET UNITYSDK_OFFSET(0x139224C0)
#define BNIBGFILDPM_OGABKGDHODM_OFFSET UNITYSDK_OFFSET(0x13920DB0)
#define BNIBGFILDPM_PPDBFCFCDGG_OFFSET UNITYSDK_OFFSET(0x139230E0)
#define BNIBGFILDPM__CCTOR_OFFSET UNITYSDK_OFFSET(0x13920DA0)
#define BNIBGFILDPM__CTOR_OFFSET UNITYSDK_OFFSET(0x13920920)

inline static constexpr unsigned int BNIBGFILDPM_TypeDefinitionIndex = 68330;

class BNIBGFILDPM : public ::System::Object
{
public:
	static ::System::UInt32* StaticGet_PEBDBLDGGHJ()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(BNIBGFILDPM_TypeDefinitionIndex)->GetStaticField(0x11AE0);
	}
	// static const ::CGALAPBFCOI PBMKLJKFIFC = 0x0; // 0x0
	::KPGLNHIICME CKBOMHMGDEE; // 0x10
	::MoleMole::Cameras::AvatarLayoutCameraConfig* JHGIBLBPCCG; // 0x78
	::PipelineCamera::Blender::DefaultBlender* GCCAIADBFFA; // 0x80
	::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* AAFIDFABJLL; // 0x88
	::System::String* DEGKLFEDBDE; // 0x90
	::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* NKIHPEKJLKJ; // 0x98
	::UnityEngine::Vector3 EFCCFMMOKAD; // 0xA0
	::System::UInt32 JOFLPPAGJKJ; // 0xAC
	::UnityEngine::Vector3 FEEBNHIKKGN; // 0xB0
	::System::Single ENFJHOHCILL; // 0xBC
	::System::Single NINPJPEEKKK; // 0xC0
	::System::Boolean KGPCDGILMKD; // 0xC4
	::System::Boolean ONNCOMDDLEA; // 0xC5
	::System::Byte _padding0[0x2];
	::KCLPECHDGBD ONADFFCEAAH; // 0xC8

	::System::Void _ctor(::MoleMole::Cameras::AvatarLayoutCameraConfig*& HBJOMBHDEDL, ::KPGLNHIICME& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::AvatarLayoutCameraConfig*&, ::KPGLNHIICME&))((::PBYTE)hIl2Cpp + BNIBGFILDPM__CTOR_OFFSET))(this, HBJOMBHDEDL, JFOCNGJBBPF);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BNIBGFILDPM__CCTOR_OFFSET))();
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIBGFILDPM_DISPOSE_OFFSET))(this);
	}

	::System::Void OGABKGDHODM(::KCLPECHDGBD NNPPHAIPHPA)
	{
		return ((::System::Void(*)(::PVOID, ::KCLPECHDGBD))((::PBYTE)hIl2Cpp + BNIBGFILDPM_OGABKGDHODM_OFFSET))(this, NNPPHAIPHPA);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid ABINEGELPNO()
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIBGFILDPM_ABINEGELPNO_OFFSET))(this);
	}

	::System::Void KLOBDLOBLCF(::System::Single EHJCDNPJGKD, ::System::String* OKBLIFHEGAH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + BNIBGFILDPM_KLOBDLOBLCF_OFFSET))(this, EHJCDNPJGKD, OKBLIFHEGAH);
	}

	::System::Void ELCOLLBBJOO(::System::Boolean OADKEMKNAKM, ::System::Boolean EIBBJKLIMMO, ::System::Boolean NPIPOKNMPLE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + BNIBGFILDPM_ELCOLLBBJOO_OFFSET))(this, OADKEMKNAKM, EIBBJKLIMMO, NPIPOKNMPLE);
	}

	::PipelineCamera::ICameraDataBlender* BOBAILBLMFJ(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::PipelineCamera::ICameraDataBlender*(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + BNIBGFILDPM_BOBAILBLMFJ_OFFSET))(this, OOFOCBNMLHG);
	}

	::PipelineCamera::ScopedDelegateHandle IFGFDLGLKOD()
	{
		return ((::PipelineCamera::ScopedDelegateHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIBGFILDPM_IFGFDLGLKOD_OFFSET))(this);
	}

	::System::Void MHKELNKDHFN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIBGFILDPM_MHKELNKDHFN_OFFSET))(this);
	}

	::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>* DPPPCMEKHBO()
	{
		return ((::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIBGFILDPM_DPPPCMEKHBO_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData INCCCDJNING(::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData> LHKBJKKDCAG)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>))((::PBYTE)hIl2Cpp + BNIBGFILDPM_INCCCDJNING_OFFSET))(this, LHKBJKKDCAG);
	}

	::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>* PPDBFCFCDGG()
	{
		return ((::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIBGFILDPM_PPDBFCFCDGG_OFFSET))(this);
	}

	static ::BNIBGFILDPM* FCMCFAJKCED(::MoleMole::Cameras::AvatarLayoutCameraConfig*& HBJOMBHDEDL, ::KPGLNHIICME& JFOCNGJBBPF)
	{
		return ((::BNIBGFILDPM*(*)(::MoleMole::Cameras::AvatarLayoutCameraConfig*&, ::KPGLNHIICME&))((::PBYTE)hIl2Cpp + BNIBGFILDPM_FCMCFAJKCED_OFFSET))(HBJOMBHDEDL, JFOCNGJBBPF);
	}

	::PipelineCamera::WorldBasicCameraData JJAKIDNLEPI(::System::Single JIFKLPMPILA)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BNIBGFILDPM_JJAKIDNLEPI_OFFSET))(this, JIFKLPMPILA);
	}

	::PipelineCamera::ICameraDataBlender* IMJDJOFBNDE(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::PipelineCamera::ICameraDataBlender*(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + BNIBGFILDPM_IMJDJOFBNDE_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void KIDBDHAJGGP(::PipelineCamera::WorldBasicCameraData& EKMFHPHGGOO)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData&))((::PBYTE)hIl2Cpp + BNIBGFILDPM_KIDBDHAJGGP_OFFSET))(this, EKMFHPHGGOO);
	}

	::System::Void MDAKDILANJP(::PipelineCamera::CameraCommandSpawnSubModules*& HCELEKDDMFA, ::PipelineCamera::CameraCommandUnSpawnSubModules*& AGDJNKMLKAK)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + BNIBGFILDPM_MDAKDILANJP_OFFSET))(this, HCELEKDDMFA, AGDJNKMLKAK);
	}
};
