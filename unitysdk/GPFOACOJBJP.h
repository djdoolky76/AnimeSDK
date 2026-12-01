#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"

class OPNODLCIMAE;
namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera { template <typename T> class CameraVariableSubModule_1; }
namespace PipelineCamera { template <typename T> class ICameraSubModuleBuilder_1; }
namespace PipelineCamera::Blender { class DefaultBlender; }
namespace UnityEngine { class AnimationCurve; }

#define GPFOACOJBJP_ABINEGELPNO_OFFSET UNITYSDK_OFFSET(0x13CC07A0)
#define GPFOACOJBJP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13CC0820)
#define GPFOACOJBJP_IFGFDLGLKOD_OFFSET UNITYSDK_OFFSET(0x13CC08D0)
#define GPFOACOJBJP_JHNMLCGAAOE_OFFSET UNITYSDK_OFFSET(0x13CC16A0)
#define GPFOACOJBJP_MDAKDILANJP_OFFSET UNITYSDK_OFFSET(0x13CC0B90)
#define GPFOACOJBJP_MHKELNKDHFN_OFFSET UNITYSDK_OFFSET(0x13CC1140)
#define GPFOACOJBJP_PDKNMLCCAHD_OFFSET UNITYSDK_OFFSET(0x13CC1290)
#define GPFOACOJBJP_PPDBFCFCDGG_OFFSET UNITYSDK_OFFSET(0x13CC1310)
#define GPFOACOJBJP__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CC08C0)
#define GPFOACOJBJP__CTOR_OFFSET UNITYSDK_OFFSET(0x13CC0660)

inline static constexpr unsigned int GPFOACOJBJP_TypeDefinitionIndex = 80112;

class GPFOACOJBJP : public ::System::Object
{
public:
	static ::System::Single* StaticGet_GJMMMDJKFIF()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(GPFOACOJBJP_TypeDefinitionIndex)->GetStaticField(0x124F0);
	}
	::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* NKIHPEKJLKJ; // 0x10
	::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* AAFIDFABJLL; // 0x18

	::System::Void _ctor(::OPNODLCIMAE* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::OPNODLCIMAE*))((::PBYTE)hIl2Cpp + GPFOACOJBJP__CTOR_OFFSET))(this, JFOCNGJBBPF);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPFOACOJBJP__CCTOR_OFFSET))();
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPFOACOJBJP_DISPOSE_OFFSET))(this);
	}

	::PipelineCamera::ScopedDelegateHandle IFGFDLGLKOD(::OPNODLCIMAE* JFOCNGJBBPF)
	{
		return ((::PipelineCamera::ScopedDelegateHandle(*)(::PVOID, ::OPNODLCIMAE*))((::PBYTE)hIl2Cpp + GPFOACOJBJP_IFGFDLGLKOD_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void MHKELNKDHFN(::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG, ::OPNODLCIMAE* HAJNECEJBNO)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>*, ::OPNODLCIMAE*))((::PBYTE)hIl2Cpp + GPFOACOJBJP_MHKELNKDHFN_OFFSET))(this, MPIKOMDCGHG, HAJNECEJBNO);
	}

	static ::PipelineCamera::Blender::DefaultBlender* PDKNMLCCAHD()
	{
		return ((::PipelineCamera::Blender::DefaultBlender*(*)())((::PBYTE)hIl2Cpp + GPFOACOJBJP_PDKNMLCCAHD_OFFSET))();
	}

	::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>* PPDBFCFCDGG()
	{
		return ((::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPFOACOJBJP_PPDBFCFCDGG_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid ABINEGELPNO(::OPNODLCIMAE* JFOCNGJBBPF)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::OPNODLCIMAE*))((::PBYTE)hIl2Cpp + GPFOACOJBJP_ABINEGELPNO_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void MDAKDILANJP(::OPNODLCIMAE* JFOCNGJBBPF, ::PipelineCamera::CameraCommandSpawnSubModules*& HCELEKDDMFA, ::PipelineCamera::CameraCommandUnSpawnSubModules*& AGDJNKMLKAK)
	{
		return ((::System::Void(*)(::PVOID, ::OPNODLCIMAE*, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + GPFOACOJBJP_MDAKDILANJP_OFFSET))(this, JFOCNGJBBPF, HCELEKDDMFA, AGDJNKMLKAK);
	}

	static ::PipelineCamera::Blender::DefaultBlender* JHNMLCGAAOE(::System::Single HNADDAHLIFJ, ::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::PipelineCamera::Blender::DefaultBlender*(*)(::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + GPFOACOJBJP_JHNMLCGAAOE_OFFSET))(HNADDAHLIFJ, KGODOGFKCCK);
	}
};
