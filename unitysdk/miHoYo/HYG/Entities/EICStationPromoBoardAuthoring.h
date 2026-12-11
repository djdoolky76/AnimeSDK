#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/EICInteractiveFurnitureObjectAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICSTATIONPROMOBOARDAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xD4DBB80)
#define MIHOYO_HYG_ENTITIES_EICSTATIONPROMOBOARDAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD4DB840)
#define MIHOYO_HYG_ENTITIES_EICSTATIONPROMOBOARDAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xD4DBA80)
#define MIHOYO_HYG_ENTITIES_EICSTATIONPROMOBOARDAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD4DBB70)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICStationPromoBoardAuthoring_TypeDefinitionIndex = 18822;

	class EICStationPromoBoardAuthoring : public ::miHoYo::HYG::Entities::EICInteractiveFurnitureObjectAuthoring
	{
	public:
		::System::String* TestImagePath; // 0x50
		::System::String* FallbackTexturePath; // 0x58
		::System::String* TestMessage; // 0x60
		::System::Single FrameInsetRatio; // 0x68
		::System::Single TextHeight; // 0x6C
		::UnityEngine::Vector3 EffectOffset; // 0x70
		::System::Single ImageWidth; // 0x7C
		::System::Single TextWidth; // 0x80
		::System::Boolean EnableTestData; // 0x84
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 TextLocalPosition; // 0x88
		::System::Single ImageHeight; // 0x94
		::UnityEngine::Vector3 TextLocalRotation; // 0x98
		::UnityEngine::Vector3 ImageLocalPosition; // 0xA4
		::UnityEngine::Vector3 ImageLocalRotation; // 0xB0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTATIONPROMOBOARDAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTATIONPROMOBOARDAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTATIONPROMOBOARDAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTATIONPROMOBOARDAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
