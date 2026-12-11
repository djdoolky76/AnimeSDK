#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_TYPES_SPATIALZONESPAWNER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x65753B0)
#define HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_TYPES_SPATIALZONESPAWNER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x65753F0)
#define HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_TYPES_SPATIALZONESPAWNER___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0x6575400)

namespace HYGProtoTool
{
	inline static constexpr unsigned int EntityGameplayConfig_Types_SpatialZoneSpawner___c_TypeDefinitionIndex = 30281;

	class EntityGameplayConfig_Types_SpatialZoneSpawner___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntityGameplayConfig_Types_SpatialZoneSpawner___c_TypeDefinitionIndex)->GetStaticField(0x15340, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_TYPES_SPATIALZONESPAWNER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_TYPES_SPATIALZONESPAWNER___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_TYPES_SPATIALZONESPAWNER___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}
