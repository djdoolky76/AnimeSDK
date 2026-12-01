#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/CameraVariableFetchContext_1.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"

namespace PipelineCamera { class ICameraDataBlender; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }

#define IHMJAAEBJAN___C_CEGGBGMHJNG_OFFSET UNITYSDK_OFFSET(0x1699E420)
#define IHMJAAEBJAN___C_DHOELEKLAEF_OFFSET UNITYSDK_OFFSET(0x1699E410)
#define IHMJAAEBJAN___C_MKEJOOMEJNG_OFFSET UNITYSDK_OFFSET(0x1699E3F0)
#define IHMJAAEBJAN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1699E3A0)
#define IHMJAAEBJAN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1699E3E0)

inline static constexpr unsigned int IHMJAAEBJAN___c_TypeDefinitionIndex = 82559;

class IHMJAAEBJAN___c : public ::System::Object
{
public:
	static ::System::Func_2<::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>, ::PipelineCamera::WorldBasicCameraData>** StaticGet___9__13_0()
	{
		return (::System::Func_2<::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>, ::PipelineCamera::WorldBasicCameraData>**)Il2CppClass::FromTypeDefinitionIndex(IHMJAAEBJAN___c_TypeDefinitionIndex)->GetStaticField(0x51D40);
	}
	static ::System::Action_1<::PipelineCamera::ICameraDataBlender*>** StaticGet___9__15_1()
	{
		return (::System::Action_1<::PipelineCamera::ICameraDataBlender*>**)Il2CppClass::FromTypeDefinitionIndex(IHMJAAEBJAN___c_TypeDefinitionIndex)->GetStaticField(0x51D48);
	}
	static ::System::Action_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>** StaticGet___9__16_1()
	{
		return (::System::Action_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>**)Il2CppClass::FromTypeDefinitionIndex(IHMJAAEBJAN___c_TypeDefinitionIndex)->GetStaticField(0x51D50);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IHMJAAEBJAN___c_TypeDefinitionIndex)->GetStaticField(0x51D58);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IHMJAAEBJAN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHMJAAEBJAN___C__CTOR_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData MKEJOOMEJNG(::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData> JFOCNGJBBPF)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>))((::PBYTE)hIl2Cpp + IHMJAAEBJAN___C_MKEJOOMEJNG_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void DHOELEKLAEF(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + IHMJAAEBJAN___C_DHOELEKLAEF_OFFSET))(this, MPIKOMDCGHG);
	}

	::System::Void CEGGBGMHJNG(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + IHMJAAEBJAN___C_CEGGBGMHJNG_OFFSET))(this, OOFOCBNMLHG);
	}
};
