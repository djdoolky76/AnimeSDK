#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Object; }

#define UNITYENGINE_UNITYENGINEOBJECTEXTENSION_ISNULL_OFFSET UNITYSDK_OFFSET(0xC86A5B0)

namespace UnityEngine
{
	inline static constexpr unsigned int UnityEngineObjectExtension_TypeDefinitionIndex = 14562;

	class UnityEngineObjectExtension : public ::System::Object
	{
	public:
		static ::System::Boolean IsNull(::UnityEngine::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UNITYENGINEOBJECTEXTENSION_ISNULL_OFFSET))(F16C4ECA8B1113D9);
		}
	};
}
