#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace PipelineCamera { class ICameraDataBlender; }
namespace System { template <typename T> class Action_1; }

#define ONENHOKCLEG___C_NBKCLMPOLJM_OFFSET UNITYSDK_OFFSET(0x14A68150)
#define ONENHOKCLEG___C_PHFLKLGEGPO_OFFSET UNITYSDK_OFFSET(0x14A68140)
#define ONENHOKCLEG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A680F0)
#define ONENHOKCLEG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14A68130)

inline static constexpr unsigned int ONENHOKCLEG___c_TypeDefinitionIndex = 77273;

class ONENHOKCLEG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ONENHOKCLEG___c_TypeDefinitionIndex)->GetStaticField(0x4E940);
	}
	static ::System::Action_1<::PipelineCamera::ICameraDataBlender*>** StaticGet___9__16_3()
	{
		return (::System::Action_1<::PipelineCamera::ICameraDataBlender*>**)Il2CppClass::FromTypeDefinitionIndex(ONENHOKCLEG___c_TypeDefinitionIndex)->GetStaticField(0x4E948);
	}
	static ::System::Action_1<::PipelineCamera::ICameraDataBlender*>** StaticGet___9__16_5()
	{
		return (::System::Action_1<::PipelineCamera::ICameraDataBlender*>**)Il2CppClass::FromTypeDefinitionIndex(ONENHOKCLEG___c_TypeDefinitionIndex)->GetStaticField(0x4E950);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ONENHOKCLEG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONENHOKCLEG___C__CTOR_OFFSET))(this);
	}

	::System::Void PHFLKLGEGPO(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + ONENHOKCLEG___C_PHFLKLGEGPO_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void NBKCLMPOLJM(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + ONENHOKCLEG___C_NBKCLMPOLJM_OFFSET))(this, OOFOCBNMLHG);
	}
};
