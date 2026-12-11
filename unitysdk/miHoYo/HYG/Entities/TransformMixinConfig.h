#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_TRANSFORMMIXINCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA5713F0)
#define MIHOYO_HYG_ENTITIES_TRANSFORMMIXINCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA5713C0)
#define MIHOYO_HYG_ENTITIES_TRANSFORMMIXINCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA5713E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TransformMixinConfig_TypeDefinitionIndex = 25349;

	class TransformMixinConfig
	{
	public:
		::UnityEngine::Vector3 position; // 0x10
		::UnityEngine::Vector3 scale; // 0x1C
		::UnityEngine::Vector3 eulerAngles; // 0x28
		::System::Boolean setScale; // 0x34
		::System::Boolean setPosition; // 0x35
		::System::Boolean setRotation; // 0x36

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRANSFORMMIXINCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRANSFORMMIXINCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRANSFORMMIXINCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
