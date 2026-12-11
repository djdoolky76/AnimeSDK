#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DecalTechniqueOption.h"

namespace UnityEngine { class Shader; }
namespace UnityEngine::Rendering::Universal { class DBufferSettings; }
namespace UnityEngine::Rendering::Universal { class DecalScreenSpaceSettings; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DECALSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14EBEEF0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalSettings_TypeDefinitionIndex = 48262;

	class DecalSettings : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::DecalTechniqueOption technique; // 0x10
		::System::Single maxDrawDistance; // 0x14
		::UnityEngine::Rendering::Universal::DBufferSettings* dBufferSettings; // 0x18
		::UnityEngine::Rendering::Universal::DecalScreenSpaceSettings* screenSpaceSettings; // 0x20
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* decalGBufferNormalPS; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
