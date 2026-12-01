#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine::Rendering { class Volume; }

#define MOLEMOLE_VOLUMECTRL_START_OFFSET UNITYSDK_OFFSET(0x15F9A5C0)
#define MOLEMOLE_VOLUMECTRL__CTOR_OFFSET UNITYSDK_OFFSET(0x15F9A600)

namespace MoleMole
{
	inline static constexpr unsigned int VolumeCtrl_TypeDefinitionIndex = 71199;

	class VolumeCtrl : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Rendering::Volume* CJFBMAFHMCD; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOLUMECTRL__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOLUMECTRL_START_OFFSET))(this);
		}
	};
}
