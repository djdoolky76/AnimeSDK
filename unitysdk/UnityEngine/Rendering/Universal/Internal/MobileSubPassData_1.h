#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal::Internal { template <typename T> class MobileSubPassSettings_1; }

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int MobileSubPassData_1_TypeDefinitionIndex = 47870;

	template <typename T>
	class MobileSubPassData_1 : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::Internal::MobileSubPassSettings_1<T>* passSettings; // 0x0
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0x0
	};
}
