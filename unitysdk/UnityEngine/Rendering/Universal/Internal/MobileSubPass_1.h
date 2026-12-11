#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering::Universal::Internal { template <typename T> class MobileSubPassData_1; }

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int MobileSubPass_1_TypeDefinitionIndex = 48140;

	template <typename T>
	class MobileSubPass_1 : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::Internal::MobileSubPassData_1<T>* m_PassData; // 0x0
	};
}
