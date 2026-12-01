#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CGALAPBFCOI.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/NFHKLPBGDND.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PipelineCamera/CameraPipeline_3.h"

namespace PipelineCamera { class ICameraCommonContext; }
namespace PipelineCamera { template <typename T> class ICameraSubModuleBuilder_1; }
namespace PipelineCamera::Module { class InPlaceBlender; }
namespace PipelineCamera::Module { class WorldBasicCameraDataModifier; }
namespace PipelineCamera::SubModule { template <typename T> class CameraSequenceCollectionPlayer_1; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define KEPCNBMAKFA_APLPNIMDKML_OFFSET UNITYSDK_OFFSET(0x10B8E140)
#define KEPCNBMAKFA_INITMODULE1_OFFSET UNITYSDK_OFFSET(0x10B8CE70)
#define KEPCNBMAKFA_INITMODULE2_OFFSET UNITYSDK_OFFSET(0x10B8D000)
#define KEPCNBMAKFA_INITMODULE3_OFFSET UNITYSDK_OFFSET(0x10B8DD90)
#define KEPCNBMAKFA_INITPIPELINE_OFFSET UNITYSDK_OFFSET(0x10B8DF20)
#define KEPCNBMAKFA_LEDJEDCDCCB_OFFSET UNITYSDK_OFFSET(0x10B8E0B0)
#define KEPCNBMAKFA__CCTOR_OFFSET UNITYSDK_OFFSET(0x10B8E000)
#define KEPCNBMAKFA__CTOR_OFFSET UNITYSDK_OFFSET(0x10B8DFF0)

inline static constexpr unsigned int KEPCNBMAKFA_TypeDefinitionIndex = 84483;

class KEPCNBMAKFA : public ::System::Object
{
public:
	static ::Foundation::Unreal::FName* StaticGet_PENCJACIGMI()
	{
		return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(KEPCNBMAKFA_TypeDefinitionIndex)->GetStaticField(0xD560);
	}
	static ::Foundation::Unreal::FName* StaticGet_AOCEHDGCCLC()
	{
		return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(KEPCNBMAKFA_TypeDefinitionIndex)->GetStaticField(0xD568);
	}
	static ::Foundation::Unreal::FName* StaticGet_MPAINHPGGDM()
	{
		return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(KEPCNBMAKFA_TypeDefinitionIndex)->GetStaticField(0xD570);
	}
	::System::Action_1<::PipelineCamera::Module::InPlaceBlender*>* EDHCDHFKAGD; // 0x10
	::System::Action_2<::NFHKLPBGDND, ::PipelineCamera::SubModule::CameraSequenceCollectionPlayer_1<::PipelineCamera::WorldBasicCameraData>*>* KECNGNFPCNJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEPCNBMAKFA__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KEPCNBMAKFA__CCTOR_OFFSET))();
	}

	::System::Void InitModule1(::PipelineCamera::Module::InPlaceBlender*& IDNJKMJLBLK, ::System::Int32 KGPHAKDHJFD, ::PipelineCamera::ICameraCommonContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::Module::InPlaceBlender*&, ::System::Int32, ::PipelineCamera::ICameraCommonContext*))((::PBYTE)hIl2Cpp + KEPCNBMAKFA_INITMODULE1_OFFSET))(this, IDNJKMJLBLK, KGPHAKDHJFD, JFOCNGJBBPF);
	}

	::System::Void InitModule2(::PipelineCamera::Module::WorldBasicCameraDataModifier*& IDNJKMJLBLK, ::System::Int32 KGPHAKDHJFD, ::PipelineCamera::ICameraCommonContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::Module::WorldBasicCameraDataModifier*&, ::System::Int32, ::PipelineCamera::ICameraCommonContext*))((::PBYTE)hIl2Cpp + KEPCNBMAKFA_INITMODULE2_OFFSET))(this, IDNJKMJLBLK, KGPHAKDHJFD, JFOCNGJBBPF);
	}

	::System::Void InitModule3(::PipelineCamera::Module::InPlaceBlender*& IDNJKMJLBLK, ::System::Int32 KGPHAKDHJFD, ::PipelineCamera::ICameraCommonContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::Module::InPlaceBlender*&, ::System::Int32, ::PipelineCamera::ICameraCommonContext*))((::PBYTE)hIl2Cpp + KEPCNBMAKFA_INITMODULE3_OFFSET))(this, IDNJKMJLBLK, KGPHAKDHJFD, JFOCNGJBBPF);
	}

	::System::Void InitPipeline(::PipelineCamera::CameraPipeline_3<::PipelineCamera::Module::InPlaceBlender*, ::PipelineCamera::Module::WorldBasicCameraDataModifier*, ::PipelineCamera::Module::InPlaceBlender*>& EJBIFLEJEOH, ::System::Int32 KGPHAKDHJFD, ::PipelineCamera::ICameraCommonContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraPipeline_3<::PipelineCamera::Module::InPlaceBlender*, ::PipelineCamera::Module::WorldBasicCameraDataModifier*, ::PipelineCamera::Module::InPlaceBlender*>&, ::System::Int32, ::PipelineCamera::ICameraCommonContext*))((::PBYTE)hIl2Cpp + KEPCNBMAKFA_INITPIPELINE_OFFSET))(this, EJBIFLEJEOH, KGPHAKDHJFD, JFOCNGJBBPF);
	}

	static ::CGALAPBFCOI LEDJEDCDCCB(::NFHKLPBGDND IMMDHNKCNPF)
	{
		return ((::CGALAPBFCOI(*)(::NFHKLPBGDND))((::PBYTE)hIl2Cpp + KEPCNBMAKFA_LEDJEDCDCCB_OFFSET))(IMMDHNKCNPF);
	}

	::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>* APLPNIMDKML(::NFHKLPBGDND KOHODCIHOCM)
	{
		return ((::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID, ::NFHKLPBGDND))((::PBYTE)hIl2Cpp + KEPCNBMAKFA_APLPNIMDKML_OFFSET))(this, KOHODCIHOCM);
	}
};
