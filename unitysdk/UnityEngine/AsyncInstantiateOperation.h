#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/AsyncOperation.h"

namespace UnityEngine { class Object; }

namespace UnityEngine
{
	inline static constexpr unsigned int AsyncInstantiateOperation_TypeDefinitionIndex = 52932;

	class AsyncInstantiateOperation : public ::UnityEngine::AsyncOperation
	{
	public:
		::Il2CppArray<::UnityEngine::Object*>* m_Result; // 0x20
	};
}
