#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_CONSTANTBUFFERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x14CEA8E0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ConstantBufferBase_TypeDefinitionIndex = 54449;

	class ConstantBufferBase : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CONSTANTBUFFERBASE__CTOR_OFFSET))(this);
		}
	};
}
