#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class AsyncInstantiateOperation; }
namespace UnityEngine { class Object; }

#define UNITYENGINE_ASYNCINSTANTIATEOPERATIONHELPER_SETASYNCINSTANTIATEOPERATIONRESULT_OFFSET UNITYSDK_OFFSET(0x1505B300)

namespace UnityEngine
{
	inline static constexpr unsigned int AsyncInstantiateOperationHelper_TypeDefinitionIndex = 52264;

	class AsyncInstantiateOperationHelper : public ::System::Object
	{
	public:
		static ::System::Void SetAsyncInstantiateOperationResult(::UnityEngine::AsyncInstantiateOperation* E6B49DF44A8CE329, ::Il2CppArray<::UnityEngine::Object*>* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::UnityEngine::AsyncInstantiateOperation*, ::Il2CppArray<::UnityEngine::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_ASYNCINSTANTIATEOPERATIONHELPER_SETASYNCINSTANTIATEOPERATIONRESULT_OFFSET))(E6B49DF44A8CE329, EA4F97DD668BF1E6);
		}
	};
}
