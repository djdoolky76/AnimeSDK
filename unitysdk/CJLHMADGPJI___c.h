#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"

namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace System { template <typename T> class Action_1; }

#define CJLHMADGPJI___C_IAEKCMEDCPF_OFFSET UNITYSDK_OFFSET(0x167BA040)
#define CJLHMADGPJI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x167B9FF0)
#define CJLHMADGPJI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x167BA030)

inline static constexpr unsigned int CJLHMADGPJI___c_TypeDefinitionIndex = 72291;

class CJLHMADGPJI___c : public ::System::Object
{
public:
	static ::System::Action_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>** StaticGet___9__53_2()
	{
		return (::System::Action_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>**)Il2CppClass::FromTypeDefinitionIndex(CJLHMADGPJI___c_TypeDefinitionIndex)->GetStaticField(0x39B30);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CJLHMADGPJI___c_TypeDefinitionIndex)->GetStaticField(0x39B38);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CJLHMADGPJI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLHMADGPJI___C__CTOR_OFFSET))(this);
	}

	::System::Void IAEKCMEDCPF(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + CJLHMADGPJI___C_IAEKCMEDCPF_OFFSET))(this, OOFOCBNMLHG);
	}
};
