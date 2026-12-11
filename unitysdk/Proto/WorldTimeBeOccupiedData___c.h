#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDTIMEBEOCCUPIEDDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D6C4A0)
#define PROTO_WORLDTIMEBEOCCUPIEDDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D6C4C0)
#define PROTO_WORLDTIMEBEOCCUPIEDDATA___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x7D6C4D0)

namespace Proto
{
	inline static constexpr unsigned int WorldTimeBeOccupiedData___c_TypeDefinitionIndex = 39046;

	class WorldTimeBeOccupiedData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldTimeBeOccupiedData___c_TypeDefinitionIndex)->GetStaticField(0x1F840, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDTIMEBEOCCUPIEDDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTIMEBEOCCUPIEDDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTIMEBEOCCUPIEDDATA___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
