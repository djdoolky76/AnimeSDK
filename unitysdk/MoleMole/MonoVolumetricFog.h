#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Texture2D; }

#define MOLEMOLE_MONOVOLUMETRICFOG_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xAF14030)
#define MOLEMOLE_MONOVOLUMETRICFOG_ONENABLE_OFFSET UNITYSDK_OFFSET(0xAF13F60)
#define MOLEMOLE_MONOVOLUMETRICFOG_SETFOGMAPNEXTFRAME_OFFSET UNITYSDK_OFFSET(0xAF13E80)
#define MOLEMOLE_MONOVOLUMETRICFOG__CTOR_OFFSET UNITYSDK_OFFSET(0xAF14010)

namespace MoleMole
{
	inline static constexpr unsigned int MonoVolumetricFog_TypeDefinitionIndex = 712;

	class MonoVolumetricFog : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Int32 chunkX; // 0x20
		::System::Int32 chunkZ; // 0x24
		::UnityEngine::Texture2D* texture; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOVOLUMETRICFOG__CTOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* SetFogMapNextFrame()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOVOLUMETRICFOG_SETFOGMAPNEXTFRAME_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOVOLUMETRICFOG_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOVOLUMETRICFOG_ONDISABLE_OFFSET))(this);
		}
	};
}
