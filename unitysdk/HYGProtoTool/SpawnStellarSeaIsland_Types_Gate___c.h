#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x723FBD0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x723FC10)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x723FC20)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SpawnStellarSeaIsland_Types_Gate___c_TypeDefinitionIndex = 36652;

	class SpawnStellarSeaIsland_Types_Gate___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SpawnStellarSeaIsland_Types_Gate___c_TypeDefinitionIndex)->GetStaticField(0x1D1E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
