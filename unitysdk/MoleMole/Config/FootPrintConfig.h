#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/CharacterSize.h"
#include "unitysdk/MoleMole/Config/ShoesType.h"
#include "unitysdk/MoleMole/Config/TerrainMatType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_CONFIG_FOOTPRINTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x125BE390)

namespace MoleMole::Config
{
	inline static constexpr unsigned int FootPrintConfig_TypeDefinitionIndex = 51412;

	class FootPrintConfig : public ::System::Object
	{
	public:
		::System::String* Value; // 0x10
		::System::String* Des; // 0x18
		::System::String* MoveState; // 0x20
		::System::String* FootType; // 0x28
		::System::String* MoveType; // 0x30
		::System::String* RoleType; // 0x38
		::System::Boolean AnyFootType; // 0x40
		::System::Boolean AnyMoveState; // 0x41
		::System::Boolean AnyShoes; // 0x42
		::System::Byte _padding0[0x1];
		::MoleMole::Config::ShoesType Shoes; // 0x44
		::System::Boolean AnyRoleType; // 0x48
		::System::Boolean AnySize; // 0x49
		::System::Boolean AnyTerrain; // 0x4A
		::System::Boolean AnyMoveType; // 0x4B
		::MoleMole::Config::CharacterSize Size; // 0x4C
		::MoleMole::Config::TerrainMatType Terrain; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_FOOTPRINTCONFIG__CTOR_OFFSET))(this);
		}
	};
}
