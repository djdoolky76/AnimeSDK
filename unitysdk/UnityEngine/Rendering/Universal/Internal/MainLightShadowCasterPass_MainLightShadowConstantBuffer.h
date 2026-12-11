#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int MainLightShadowCasterPass_MainLightShadowConstantBuffer_TypeDefinitionIndex = 48003;

	class MainLightShadowCasterPass_MainLightShadowConstantBuffer : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__MainLightShadowmapID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MainLightShadowCasterPass_MainLightShadowConstantBuffer_TypeDefinitionIndex)->GetStaticField(0xAF0C, 1);
		}
	};
}
