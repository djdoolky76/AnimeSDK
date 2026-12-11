#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_MAPPUSHFURNITUREREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x71DEFD0)
#define PROTO_MAPPUSHFURNITUREREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x71DF010)
#define PROTO_MAPPUSHFURNITUREREQ___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x71DF020)

namespace Proto
{
	inline static constexpr unsigned int MapPushFurnitureReq___c_TypeDefinitionIndex = 36458;

	class MapPushFurnitureReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MapPushFurnitureReq___c_TypeDefinitionIndex)->GetStaticField(0x1CF70, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPUSHFURNITUREREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPUSHFURNITUREREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPUSHFURNITUREREQ___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
