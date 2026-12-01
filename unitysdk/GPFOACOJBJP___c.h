#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"

namespace PipelineCamera { class ICameraDataBlender; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }

#define GPFOACOJBJP___C_CMGCIICFFEP_OFFSET UNITYSDK_OFFSET(0x17E24FD0)
#define GPFOACOJBJP___C_EAECNNJHCBK_OFFSET UNITYSDK_OFFSET(0x17E24EF0)
#define GPFOACOJBJP___C_NLFKGEGOIBG_OFFSET UNITYSDK_OFFSET(0x17E24E20)
#define GPFOACOJBJP___C_PHONFMDOAJF_OFFSET UNITYSDK_OFFSET(0x17E24FE0)
#define GPFOACOJBJP___C_PINKKMECLKP_OFFSET UNITYSDK_OFFSET(0x17E24F00)
#define GPFOACOJBJP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17E24DD0)
#define GPFOACOJBJP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17E24E10)

inline static constexpr unsigned int GPFOACOJBJP___c_TypeDefinitionIndex = 80116;

class GPFOACOJBJP___c : public ::System::Object
{
public:
	static ::System::Action_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>** StaticGet___9__8_1()
	{
		return (::System::Action_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>**)Il2CppClass::FromTypeDefinitionIndex(GPFOACOJBJP___c_TypeDefinitionIndex)->GetStaticField(0x4AEA0);
	}
	static ::System::Action_1<::PipelineCamera::ICameraDataBlender*>** StaticGet___9__9_5()
	{
		return (::System::Action_1<::PipelineCamera::ICameraDataBlender*>**)Il2CppClass::FromTypeDefinitionIndex(GPFOACOJBJP___c_TypeDefinitionIndex)->GetStaticField(0x4AEA8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GPFOACOJBJP___c_TypeDefinitionIndex)->GetStaticField(0x4AEB0);
	}
	static ::System::Func_2<::PipelineCamera::ICameraDataBlender*, ::PipelineCamera::ICameraDataBlender*>** StaticGet___9__9_2()
	{
		return (::System::Func_2<::PipelineCamera::ICameraDataBlender*, ::PipelineCamera::ICameraDataBlender*>**)Il2CppClass::FromTypeDefinitionIndex(GPFOACOJBJP___c_TypeDefinitionIndex)->GetStaticField(0x4AEB8);
	}
	static ::System::Func_2<::PipelineCamera::ICameraDataBlender*, ::PipelineCamera::ICameraDataBlender*>** StaticGet___9__9_4()
	{
		return (::System::Func_2<::PipelineCamera::ICameraDataBlender*, ::PipelineCamera::ICameraDataBlender*>**)Il2CppClass::FromTypeDefinitionIndex(GPFOACOJBJP___c_TypeDefinitionIndex)->GetStaticField(0x4AEC0);
	}
	static ::System::Action_1<::PipelineCamera::ICameraDataBlender*>** StaticGet___9__9_3()
	{
		return (::System::Action_1<::PipelineCamera::ICameraDataBlender*>**)Il2CppClass::FromTypeDefinitionIndex(GPFOACOJBJP___c_TypeDefinitionIndex)->GetStaticField(0x4AEC8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPFOACOJBJP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPFOACOJBJP___C__CTOR_OFFSET))(this);
	}

	::PipelineCamera::ICameraDataBlender* NLFKGEGOIBG(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::PipelineCamera::ICameraDataBlender*(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + GPFOACOJBJP___C_NLFKGEGOIBG_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void EAECNNJHCBK(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + GPFOACOJBJP___C_EAECNNJHCBK_OFFSET))(this, MPIKOMDCGHG);
	}

	::PipelineCamera::ICameraDataBlender* PINKKMECLKP(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::PipelineCamera::ICameraDataBlender*(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + GPFOACOJBJP___C_PINKKMECLKP_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void CMGCIICFFEP(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + GPFOACOJBJP___C_CMGCIICFFEP_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void PHONFMDOAJF(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + GPFOACOJBJP___C_PHONFMDOAJF_OFFSET))(this, OOFOCBNMLHG);
	}
};
