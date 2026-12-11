#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GalaxyType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_DYNAMICSCENEITEMRESOURCE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9ED9C40)
#define MIHOYO_HYG_PERFORMANCE_DYNAMICSCENEITEMRESOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0x9ED9C30)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DynamicSceneItemResource_TypeDefinitionIndex = 23306;

	class DynamicSceneItemResource : public ::System::Object
	{
	public:
		::Proto::GalaxyType sceneType; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* scenePath; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DYNAMICSCENEITEMRESOURCE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DYNAMICSCENEITEMRESOURCE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
