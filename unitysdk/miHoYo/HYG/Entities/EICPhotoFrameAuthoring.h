#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICInteractiveFurnitureAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICPHOTOFRAMEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xCB45CD0)
#define MIHOYO_HYG_ENTITIES_EICPHOTOFRAMEAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCB45CF0)
#define MIHOYO_HYG_ENTITIES_EICPHOTOFRAMEAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xCB45CB0)
#define MIHOYO_HYG_ENTITIES_EICPHOTOFRAMEAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCB45CE0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICPhotoFrameAuthoring_TypeDefinitionIndex = 15436;

	class EICPhotoFrameAuthoring : public ::miHoYo::HYG::Entities::EICInteractiveFurnitureAuthoring
	{
	public:
		::System::String* RendererName; // 0x50
		::System::String* TexturePropertyName; // 0x58
		::System::Int32 MaterialIndex; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPHOTOFRAMEAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPHOTOFRAMEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPHOTOFRAMEAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPHOTOFRAMEAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
