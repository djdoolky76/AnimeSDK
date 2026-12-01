#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"

namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace System { template <typename T> class Func_1; }

#define CFFINEFAJPM___C_CFJDAOGBBAI_OFFSET UNITYSDK_OFFSET(0x1D6A3DA0)
#define CFFINEFAJPM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D6A3D50)
#define CFFINEFAJPM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D6A3D90)

inline static constexpr unsigned int CFFINEFAJPM___c_TypeDefinitionIndex = 40745;

class CFFINEFAJPM___c : public ::System::Object
{
public:
	static ::System::Func_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>** StaticGet___9__9_0()
	{
		return (::System::Func_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>**)Il2CppClass::FromTypeDefinitionIndex(CFFINEFAJPM___c_TypeDefinitionIndex)->GetStaticField(0x519B0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CFFINEFAJPM___c_TypeDefinitionIndex)->GetStaticField(0x519B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CFFINEFAJPM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFINEFAJPM___C__CTOR_OFFSET))(this);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* CFJDAOGBBAI()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFINEFAJPM___C_CFJDAOGBBAI_OFFSET))(this);
	}
};
