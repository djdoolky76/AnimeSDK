#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"

namespace PipelineCamera { class ICameraDataBlender; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define GNGCGCEKKKB___C_IGBKDJALHPF_OFFSET UNITYSDK_OFFSET(0x17E1D6E0)
#define GNGCGCEKKKB___C_KKKNNKAOIOL_OFFSET UNITYSDK_OFFSET(0x17E1D790)
#define GNGCGCEKKKB___C_KMDAPHCJMPO_OFFSET UNITYSDK_OFFSET(0x17E1D780)
#define GNGCGCEKKKB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17E1D690)
#define GNGCGCEKKKB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17E1D6D0)

inline static constexpr unsigned int GNGCGCEKKKB___c_TypeDefinitionIndex = 50734;

class GNGCGCEKKKB___c : public ::System::Object
{
public:
	static ::System::Action_1<::PipelineCamera::ICameraDataBlender*>** StaticGet___9__18_1()
	{
		return (::System::Action_1<::PipelineCamera::ICameraDataBlender*>**)Il2CppClass::FromTypeDefinitionIndex(GNGCGCEKKKB___c_TypeDefinitionIndex)->GetStaticField(0x43D50);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GNGCGCEKKKB___c_TypeDefinitionIndex)->GetStaticField(0x43D58);
	}
	static ::System::Func_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>** StaticGet___9__17_0()
	{
		return (::System::Func_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>**)Il2CppClass::FromTypeDefinitionIndex(GNGCGCEKKKB___c_TypeDefinitionIndex)->GetStaticField(0x43D60);
	}
	static ::System::Action_1<::PipelineCamera::ICameraDataBlender*>** StaticGet___9__19_1()
	{
		return (::System::Action_1<::PipelineCamera::ICameraDataBlender*>**)Il2CppClass::FromTypeDefinitionIndex(GNGCGCEKKKB___c_TypeDefinitionIndex)->GetStaticField(0x43D68);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GNGCGCEKKKB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNGCGCEKKKB___C__CTOR_OFFSET))(this);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* IGBKDJALHPF()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNGCGCEKKKB___C_IGBKDJALHPF_OFFSET))(this);
	}

	::System::Void KMDAPHCJMPO(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + GNGCGCEKKKB___C_KMDAPHCJMPO_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void KKKNNKAOIOL(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + GNGCGCEKKKB___C_KKKNNKAOIOL_OFFSET))(this, OOFOCBNMLHG);
	}
};
