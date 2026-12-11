#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDSTATIONSOUVENIR___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x74EF2C0)
#define PROTO_WORLDSTATIONSOUVENIR___C__CTOR_OFFSET UNITYSDK_OFFSET(0x74EF2E0)
#define PROTO_WORLDSTATIONSOUVENIR___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x74EF2F0)

namespace Proto
{
	inline static constexpr unsigned int WorldStationSouvenir___c_TypeDefinitionIndex = 37842;

	class WorldStationSouvenir___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldStationSouvenir___c_TypeDefinitionIndex)->GetStaticField(0x1E970, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSTATIONSOUVENIR___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
