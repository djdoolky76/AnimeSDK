#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERPASSEVENTSENUMVALUES__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DF5FE0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int RenderPassEventsEnumValues_TypeDefinitionIndex = 47780;

	class RenderPassEventsEnumValues : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Int32>** StaticGet_values()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(RenderPassEventsEnumValues_TypeDefinitionIndex)->GetStaticField(0x29780, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERPASSEVENTSENUMVALUES__CCTOR_OFFSET))();
		}
	};
}
