#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RectInt.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

#define UNITYENGINE_RECTINTEXTENSION_CONTAINSINCLUSIVE_OFFSET UNITYSDK_OFFSET(0xCECC070)
#define UNITYENGINE_RECTINTEXTENSION_CONTAINS_OFFSET UNITYSDK_OFFSET(0xCECBF30)

namespace UnityEngine
{
	inline static constexpr unsigned int RectIntExtension_TypeDefinitionIndex = 16665;

	class RectIntExtension : public ::System::Object
	{
	public:
		static ::System::Boolean Contains(::UnityEngine::RectInt A8BA3DF72DCA74F3, ::UnityEngine::RectInt EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::UnityEngine::RectInt, ::UnityEngine::RectInt))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTINTEXTENSION_CONTAINS_OFFSET))(A8BA3DF72DCA74F3, EA7DFFDE8620248D);
		}

		static ::System::Boolean ContainsInclusive(::UnityEngine::RectInt A8BA3DF72DCA74F3, ::UnityEngine::Vector2Int F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::UnityEngine::RectInt, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTINTEXTENSION_CONTAINSINCLUSIVE_OFFSET))(A8BA3DF72DCA74F3, F9EF1CDB5AE4F0DF);
		}
	};
}
