#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x723D640)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND___C__CTOR_OFFSET UNITYSDK_OFFSET(0x723D680)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x723D690)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SpawnStellarSeaIsland_Types_RandomIsland___c_TypeDefinitionIndex = 36648;

	class SpawnStellarSeaIsland_Types_RandomIsland___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SpawnStellarSeaIsland_Types_RandomIsland___c_TypeDefinitionIndex)->GetStaticField(0x1D200, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
