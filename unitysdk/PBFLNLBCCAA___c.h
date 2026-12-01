#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"

namespace PipelineCamera { class ICameraDataBlender; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define PBFLNLBCCAA___C_MIIHKAGMMJK_OFFSET UNITYSDK_OFFSET(0x14A72CE0)
#define PBFLNLBCCAA___C_MKJJFPMEEFM_OFFSET UNITYSDK_OFFSET(0x14A72C40)
#define PBFLNLBCCAA___C_MMDGKDAMFJO_OFFSET UNITYSDK_OFFSET(0x14A72CF0)
#define PBFLNLBCCAA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A72BF0)
#define PBFLNLBCCAA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14A72C30)

inline static constexpr unsigned int PBFLNLBCCAA___c_TypeDefinitionIndex = 40297;

class PBFLNLBCCAA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PBFLNLBCCAA___c_TypeDefinitionIndex)->GetStaticField(0x4A410);
	}
	static ::System::Action_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>** StaticGet___9__34_1()
	{
		return (::System::Action_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>**)Il2CppClass::FromTypeDefinitionIndex(PBFLNLBCCAA___c_TypeDefinitionIndex)->GetStaticField(0x4A418);
	}
	static ::System::Func_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>** StaticGet___9__33_0()
	{
		return (::System::Func_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>**)Il2CppClass::FromTypeDefinitionIndex(PBFLNLBCCAA___c_TypeDefinitionIndex)->GetStaticField(0x4A420);
	}
	static ::System::Action_1<::PipelineCamera::ICameraDataBlender*>** StaticGet___9__32_3()
	{
		return (::System::Action_1<::PipelineCamera::ICameraDataBlender*>**)Il2CppClass::FromTypeDefinitionIndex(PBFLNLBCCAA___c_TypeDefinitionIndex)->GetStaticField(0x4A428);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PBFLNLBCCAA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFLNLBCCAA___C__CTOR_OFFSET))(this);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MKJJFPMEEFM()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFLNLBCCAA___C_MKJJFPMEEFM_OFFSET))(this);
	}

	::System::Void MIIHKAGMMJK(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + PBFLNLBCCAA___C_MIIHKAGMMJK_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void MMDGKDAMFJO(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + PBFLNLBCCAA___C_MMDGKDAMFJO_OFFSET))(this, OOFOCBNMLHG);
	}
};
