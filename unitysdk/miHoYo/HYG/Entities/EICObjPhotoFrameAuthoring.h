#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICInteractiveFurnitureObjectAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICOBJPHOTOFRAMEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xA5061A0)
#define MIHOYO_HYG_ENTITIES_EICOBJPHOTOFRAMEAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA5061D0)
#define MIHOYO_HYG_ENTITIES_EICOBJPHOTOFRAMEAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xA5061B0)
#define MIHOYO_HYG_ENTITIES_EICOBJPHOTOFRAMEAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA506190)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICObjPhotoFrameAuthoring_TypeDefinitionIndex = 25178;

	class EICObjPhotoFrameAuthoring : public ::miHoYo::HYG::Entities::EICInteractiveFurnitureObjectAuthoring
	{
	public:
		::System::String* FallbackTexturePath; // 0x50
		::System::Single FrameInsetRatio; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJPHOTOFRAMEAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJPHOTOFRAMEAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJPHOTOFRAMEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJPHOTOFRAMEAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
