#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"

namespace PipelineCamera { class ICameraDataBlender; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace System { template <typename T> class Action_1; }

#define LHFJALBNOID___C_ANLDNIMHMGI_OFFSET UNITYSDK_OFFSET(0x131BA100)
#define LHFJALBNOID___C_BJAAMHAMOEN_OFFSET UNITYSDK_OFFSET(0x131BA0E0)
#define LHFJALBNOID___C_DPFFPAPEIPH_OFFSET UNITYSDK_OFFSET(0x131BA0F0)
#define LHFJALBNOID___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x131BA090)
#define LHFJALBNOID___C__CTOR_OFFSET UNITYSDK_OFFSET(0x131BA0D0)

inline static constexpr unsigned int LHFJALBNOID___c_TypeDefinitionIndex = 42663;

class LHFJALBNOID___c : public ::System::Object
{
public:
	static ::System::Action_1<::PipelineCamera::ICameraDataBlender*>** StaticGet___9__6_5()
	{
		return (::System::Action_1<::PipelineCamera::ICameraDataBlender*>**)Il2CppClass::FromTypeDefinitionIndex(LHFJALBNOID___c_TypeDefinitionIndex)->GetStaticField(0x50B10);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LHFJALBNOID___c_TypeDefinitionIndex)->GetStaticField(0x50B18);
	}
	static ::System::Action_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>** StaticGet___9__7_1()
	{
		return (::System::Action_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>**)Il2CppClass::FromTypeDefinitionIndex(LHFJALBNOID___c_TypeDefinitionIndex)->GetStaticField(0x50B20);
	}
	static ::System::Action_1<::PipelineCamera::ICameraDataBlender*>** StaticGet___9__6_3()
	{
		return (::System::Action_1<::PipelineCamera::ICameraDataBlender*>**)Il2CppClass::FromTypeDefinitionIndex(LHFJALBNOID___c_TypeDefinitionIndex)->GetStaticField(0x50B28);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LHFJALBNOID___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHFJALBNOID___C__CTOR_OFFSET))(this);
	}

	::System::Void BJAAMHAMOEN(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + LHFJALBNOID___C_BJAAMHAMOEN_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void DPFFPAPEIPH(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + LHFJALBNOID___C_DPFFPAPEIPH_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void ANLDNIMHMGI(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + LHFJALBNOID___C_ANLDNIMHMGI_OFFSET))(this, MPIKOMDCGHG);
	}
};
