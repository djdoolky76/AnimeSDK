#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_DOANIMATION_LINKEDLAYERBLENDOVERRIDE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB90F7D0)
#define MIHOYO_HYG_DOANIMATION_LINKEDLAYERBLENDOVERRIDE__CTOR_OFFSET UNITYSDK_OFFSET(0xB90F8D0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int LinkedLayerBlendOverride_TypeDefinitionIndex = 9456;

	class LinkedLayerBlendOverride : public ::System::Object
	{
	public:
		::System::String* targetLayerName; // 0x10
		::System::Boolean meshSpaceBlend; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_LINKEDLAYERBLENDOVERRIDE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_LINKEDLAYERBLENDOVERRIDE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
