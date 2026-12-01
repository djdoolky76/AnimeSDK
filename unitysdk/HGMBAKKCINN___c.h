#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"

namespace PipelineCamera { class ICameraDataBlender; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define HGMBAKKCINN___C_AFAGLEFAIOC_OFFSET UNITYSDK_OFFSET(0x18C042C0)
#define HGMBAKKCINN___C_FBLNKGAAIFI_OFFSET UNITYSDK_OFFSET(0x18C042D0)
#define HGMBAKKCINN___C_FGMMAJMPIKO_OFFSET UNITYSDK_OFFSET(0x18C042B0)
#define HGMBAKKCINN___C_HCGLANDKDBO_OFFSET UNITYSDK_OFFSET(0x18C042A0)
#define HGMBAKKCINN___C_IEFFIJNHPFN_OFFSET UNITYSDK_OFFSET(0x18C04290)
#define HGMBAKKCINN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18C04240)
#define HGMBAKKCINN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18C04280)

inline static constexpr unsigned int HGMBAKKCINN___c_TypeDefinitionIndex = 88942;

class HGMBAKKCINN___c : public ::System::Object
{
public:
	static ::System::Action_1<::PipelineCamera::ICameraDataBlender*>** StaticGet___9__35_3()
	{
		return (::System::Action_1<::PipelineCamera::ICameraDataBlender*>**)Il2CppClass::FromTypeDefinitionIndex(HGMBAKKCINN___c_TypeDefinitionIndex)->GetStaticField(0x33C00);
	}
	static ::System::Action_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>** StaticGet___9__33_1()
	{
		return (::System::Action_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>**)Il2CppClass::FromTypeDefinitionIndex(HGMBAKKCINN___c_TypeDefinitionIndex)->GetStaticField(0x33C08);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HGMBAKKCINN___c_TypeDefinitionIndex)->GetStaticField(0x33C10);
	}
	static ::System::Action_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>** StaticGet___9__34_1()
	{
		return (::System::Action_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>**)Il2CppClass::FromTypeDefinitionIndex(HGMBAKKCINN___c_TypeDefinitionIndex)->GetStaticField(0x33C18);
	}
	static ::System::Func_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>** StaticGet___9__32_0()
	{
		return (::System::Func_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>**)Il2CppClass::FromTypeDefinitionIndex(HGMBAKKCINN___c_TypeDefinitionIndex)->GetStaticField(0x33C20);
	}
	static ::System::Action_1<::PipelineCamera::ICameraDataBlender*>** StaticGet___9__35_1()
	{
		return (::System::Action_1<::PipelineCamera::ICameraDataBlender*>**)Il2CppClass::FromTypeDefinitionIndex(HGMBAKKCINN___c_TypeDefinitionIndex)->GetStaticField(0x33C28);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HGMBAKKCINN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMBAKKCINN___C__CTOR_OFFSET))(this);
	}

	::System::Void IEFFIJNHPFN(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + HGMBAKKCINN___C_IEFFIJNHPFN_OFFSET))(this, MPIKOMDCGHG);
	}

	::System::Void HCGLANDKDBO(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + HGMBAKKCINN___C_HCGLANDKDBO_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void FGMMAJMPIKO(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + HGMBAKKCINN___C_FGMMAJMPIKO_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void AFAGLEFAIOC(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + HGMBAKKCINN___C_AFAGLEFAIOC_OFFSET))(this, OOFOCBNMLHG);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* FBLNKGAAIFI()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMBAKKCINN___C_FBLNKGAAIFI_OFFSET))(this);
	}
};
