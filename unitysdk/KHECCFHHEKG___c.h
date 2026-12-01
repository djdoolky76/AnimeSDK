#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"

namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace System { template <typename T> class Func_1; }

#define KHECCFHHEKG___C_CENPJIBAJEF_OFFSET UNITYSDK_OFFSET(0x19F010C0)
#define KHECCFHHEKG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19F01070)
#define KHECCFHHEKG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19F010B0)

inline static constexpr unsigned int KHECCFHHEKG___c_TypeDefinitionIndex = 93464;

class KHECCFHHEKG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KHECCFHHEKG___c_TypeDefinitionIndex)->GetStaticField(0x3B140);
	}
	static ::System::Func_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>** StaticGet___9__19_0()
	{
		return (::System::Func_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>**)Il2CppClass::FromTypeDefinitionIndex(KHECCFHHEKG___c_TypeDefinitionIndex)->GetStaticField(0x3B148);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KHECCFHHEKG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHECCFHHEKG___C__CTOR_OFFSET))(this);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* CENPJIBAJEF()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHECCFHHEKG___C_CENPJIBAJEF_OFFSET))(this);
	}
};
