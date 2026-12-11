#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define UNITYENGINE_RENDERING_RESOURCELOADER_CREATEENGINEMATERIAL_OFFSET UNITYSDK_OFFSET(0x14C8FFD0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ResourceLoader_TypeDefinitionIndex = 54200;

	class ResourceLoader : public ::System::Object
	{
	public:
		static ::UnityEngine::Material* CreateEngineMaterial(::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* B1D011FDA50DF417)
		{
			return ((::UnityEngine::Material*(*)(::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RESOURCELOADER_CREATEENGINEMATERIAL_OFFSET))(B1D011FDA50DF417);
		}
	};
}
