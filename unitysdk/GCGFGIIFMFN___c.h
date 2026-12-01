#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"

namespace PipelineCamera { class ICameraDataBlender; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define GCGFGIIFMFN___C_ICCHAGMIMHL_OFFSET UNITYSDK_OFFSET(0x1606DCF0)
#define GCGFGIIFMFN___C_JFPJEMJEGIB_OFFSET UNITYSDK_OFFSET(0x1606DCE0)
#define GCGFGIIFMFN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1606DC90)
#define GCGFGIIFMFN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1606DCD0)

inline static constexpr unsigned int GCGFGIIFMFN___c_TypeDefinitionIndex = 68287;

class GCGFGIIFMFN___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GCGFGIIFMFN___c_TypeDefinitionIndex)->GetStaticField(0x46650);
	}
	static ::System::Func_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>** StaticGet___9__35_0()
	{
		return (::System::Func_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>**)Il2CppClass::FromTypeDefinitionIndex(GCGFGIIFMFN___c_TypeDefinitionIndex)->GetStaticField(0x46658);
	}
	static ::System::Action_1<::PipelineCamera::ICameraDataBlender*>** StaticGet___9__36_1()
	{
		return (::System::Action_1<::PipelineCamera::ICameraDataBlender*>**)Il2CppClass::FromTypeDefinitionIndex(GCGFGIIFMFN___c_TypeDefinitionIndex)->GetStaticField(0x46660);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GCGFGIIFMFN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCGFGIIFMFN___C__CTOR_OFFSET))(this);
	}

	::System::Void JFPJEMJEGIB(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + GCGFGIIFMFN___C_JFPJEMJEGIB_OFFSET))(this, OOFOCBNMLHG);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* ICCHAGMIMHL()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCGFGIIFMFN___C_ICCHAGMIMHL_OFFSET))(this);
	}
};
