#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_HOLDABLETEMPLATELOOKUPCONFIG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xCD439A0)
#define MIHOYO_HYG_ENTITIES_HOLDABLETEMPLATELOOKUPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCD439B0)
#define MIHOYO_HYG_ENTITIES_HOLDABLETEMPLATELOOKUPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCD43AD0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int HoldableTemplateLookUpConfig_TypeDefinitionIndex = 16152;

	class HoldableTemplateLookUpConfig : public ::System::Object
	{
	public:
		::System::String* holdstyle; // 0x10
		::System::UInt32 templateConfigId; // 0x18
		::System::Byte _padding0[0x4];
		::System::String* desc; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HOLDABLETEMPLATELOOKUPCONFIG__CTOR_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HOLDABLETEMPLATELOOKUPCONFIG_GET_KEY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HOLDABLETEMPLATELOOKUPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
