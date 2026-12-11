#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define MIHOYO_HYG_ENTITIES_ENTITYAUTHORINGWRAP_GET_CATE_OFFSET UNITYSDK_OFFSET(0xAF6FF20)
#define MIHOYO_HYG_ENTITIES_ENTITYAUTHORINGWRAP_GET_KEY_OFFSET UNITYSDK_OFFSET(0xAF6FF70)
#define MIHOYO_HYG_ENTITIES_ENTITYAUTHORINGWRAP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF6FF90)
#define MIHOYO_HYG_ENTITIES_ENTITYAUTHORINGWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xAF6FF10)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityAuthoringWrap_TypeDefinitionIndex = 5617;

	class EntityAuthoringWrap : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::EntityAuthoring* authoringData; // 0x10
		::System::String* desc; // 0x18
		::System::UInt32 id; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYAUTHORINGWRAP__CTOR_OFFSET))(this);
		}

		::System::String* get_Cate()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYAUTHORINGWRAP_GET_CATE_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYAUTHORINGWRAP_GET_KEY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYAUTHORINGWRAP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
