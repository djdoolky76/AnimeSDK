#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_COOKWARECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA0EA960)
#define MIHOYO_HYG_COOKWARECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA0EA950)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CookWareConfig_TypeDefinitionIndex = 23830;

	class CookWareConfig : public ::System::Object
	{
	public:
		::System::String* cameraState; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag playerATLTag; // 0x18
		::System::UInt32 id; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKWARECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKWARECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
