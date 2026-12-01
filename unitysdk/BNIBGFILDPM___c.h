#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"

namespace PipelineCamera { class ICameraDataBlender; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace System { template <typename T> class Action_1; }

#define BNIBGFILDPM___C_CEKEGDPDPLH_OFFSET UNITYSDK_OFFSET(0x15AA0000)
#define BNIBGFILDPM___C_MCCKFNFNKNJ_OFFSET UNITYSDK_OFFSET(0x15AA0010)
#define BNIBGFILDPM___C_MEFIJKEABFE_OFFSET UNITYSDK_OFFSET(0x15AA0020)
#define BNIBGFILDPM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15A9FFB0)
#define BNIBGFILDPM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15A9FFF0)

inline static constexpr unsigned int BNIBGFILDPM___c_TypeDefinitionIndex = 68333;

class BNIBGFILDPM___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BNIBGFILDPM___c_TypeDefinitionIndex)->GetStaticField(0x48320);
	}
	static ::System::Action_1<::PipelineCamera::ICameraDataBlender*>** StaticGet___9__21_3()
	{
		return (::System::Action_1<::PipelineCamera::ICameraDataBlender*>**)Il2CppClass::FromTypeDefinitionIndex(BNIBGFILDPM___c_TypeDefinitionIndex)->GetStaticField(0x48328);
	}
	static ::System::Action_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>** StaticGet___9__23_1()
	{
		return (::System::Action_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>**)Il2CppClass::FromTypeDefinitionIndex(BNIBGFILDPM___c_TypeDefinitionIndex)->GetStaticField(0x48330);
	}
	static ::System::Action_1<::PipelineCamera::ICameraDataBlender*>** StaticGet___9__21_1()
	{
		return (::System::Action_1<::PipelineCamera::ICameraDataBlender*>**)Il2CppClass::FromTypeDefinitionIndex(BNIBGFILDPM___c_TypeDefinitionIndex)->GetStaticField(0x48338);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BNIBGFILDPM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIBGFILDPM___C__CTOR_OFFSET))(this);
	}

	::System::Void CEKEGDPDPLH(::PipelineCamera::ICameraDataBlender* IBOLGDOOMGL)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + BNIBGFILDPM___C_CEKEGDPDPLH_OFFSET))(this, IBOLGDOOMGL);
	}

	::System::Void MCCKFNFNKNJ(::PipelineCamera::ICameraDataBlender* IBOLGDOOMGL)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + BNIBGFILDPM___C_MCCKFNFNKNJ_OFFSET))(this, IBOLGDOOMGL);
	}

	::System::Void MEFIJKEABFE(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + BNIBGFILDPM___C_MEFIJKEABFE_OFFSET))(this, MPIKOMDCGHG);
	}
};
