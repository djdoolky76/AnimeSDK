#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_NAPRENDERPIPELINE0_BOOLPARAMETER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x2086BA10)
#define UNITYENGINE_NAPRENDERPIPELINE0_BOOLPARAMETER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x2086BA20)
#define UNITYENGINE_NAPRENDERPIPELINE0_BOOLPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x2086B9F0)

namespace UnityEngine::NAPRenderPipeline0
{
	inline static constexpr unsigned int BoolParameter_TypeDefinitionIndex = 6062;

	class BoolParameter
	{
	public:
		::System::Void _ctor(::System::Boolean value, ::System::Boolean overrideState)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPRENDERPIPELINE0_BOOLPARAMETER__CTOR_OFFSET))(this, value, overrideState);
		}

		::System::Boolean get_value()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPRENDERPIPELINE0_BOOLPARAMETER_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_value(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPRENDERPIPELINE0_BOOLPARAMETER_SET_VALUE_OFFSET))(this, value);
		}
	};
}
