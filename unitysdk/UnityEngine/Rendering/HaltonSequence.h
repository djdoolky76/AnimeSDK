#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_HALTONSEQUENCE_GET_OFFSET UNITYSDK_OFFSET(0x14CBB090)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int HaltonSequence_TypeDefinitionIndex = 54354;

	class HaltonSequence : public ::System::Object
	{
	public:
		static ::System::Single Get(::System::Int32 A49D34EC4D431153, ::System::Int32 BE3F68F3784A1BA6)
		{
			return ((::System::Single(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HALTONSEQUENCE_GET_OFFSET))(A49D34EC4D431153, BE3F68F3784A1BA6);
		}
	};
}
