#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class RenderTexture; }

#define UNITYENGINE_RENDERING_OBJECTIDREQUEST_GET_DESTINATION_OFFSET UNITYSDK_OFFSET(0x15092C70)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ObjectIdRequest_TypeDefinitionIndex = 52835;

	class ObjectIdRequest : public ::System::Object
	{
	public:
		::UnityEngine::RenderTexture* _destination_k__BackingField; // 0x10

		::UnityEngine::RenderTexture* get_destination()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_OBJECTIDREQUEST_GET_DESTINATION_OFFSET))(this);
		}
	};
}
