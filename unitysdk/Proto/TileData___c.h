#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TILEDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x65D0690)
#define PROTO_TILEDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x65D06B0)
#define PROTO_TILEDATA___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x65D06C0)

namespace Proto
{
	inline static constexpr unsigned int TileData___c_TypeDefinitionIndex = 30507;

	class TileData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TileData___c_TypeDefinitionIndex)->GetStaticField(0x156F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TILEDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TILEDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TILEDATA___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
