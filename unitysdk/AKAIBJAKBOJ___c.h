#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace PipelineCamera { class ICameraDataBlender; }
namespace System { template <typename T> class Action_1; }

#define AKAIBJAKBOJ___C_NBKCLMPOLJM_OFFSET UNITYSDK_OFFSET(0x179BC160)
#define AKAIBJAKBOJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x179BC110)
#define AKAIBJAKBOJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x179BC150)

inline static constexpr unsigned int AKAIBJAKBOJ___c_TypeDefinitionIndex = 39822;

class AKAIBJAKBOJ___c : public ::System::Object
{
public:
	static ::System::Action_1<::PipelineCamera::ICameraDataBlender*>** StaticGet___9__16_3()
	{
		return (::System::Action_1<::PipelineCamera::ICameraDataBlender*>**)Il2CppClass::FromTypeDefinitionIndex(AKAIBJAKBOJ___c_TypeDefinitionIndex)->GetStaticField(0x3D3B0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AKAIBJAKBOJ___c_TypeDefinitionIndex)->GetStaticField(0x3D3B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKAIBJAKBOJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAIBJAKBOJ___C__CTOR_OFFSET))(this);
	}

	::System::Void NBKCLMPOLJM(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + AKAIBJAKBOJ___C_NBKCLMPOLJM_OFFSET))(this, OOFOCBNMLHG);
	}
};
