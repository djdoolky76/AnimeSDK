#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDBASEDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x709E400)
#define PROTO_WORLDBASEDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x709E420)
#define PROTO_WORLDBASEDATA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x709E430)

namespace Proto
{
	inline static constexpr unsigned int WorldBaseData___c_TypeDefinitionIndex = 35688;

	class WorldBaseData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldBaseData___c_TypeDefinitionIndex)->GetStaticField(0x1C868, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDBASEDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDBASEDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDBASEDATA___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
