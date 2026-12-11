#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ITEMSALLRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C45F60)
#define PROTO_ITEMSALLRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C45FA0)
#define PROTO_ITEMSALLRSP___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x6C45FB0)

namespace Proto
{
	inline static constexpr unsigned int ItemsAllRsp___c_TypeDefinitionIndex = 33864;

	class ItemsAllRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ItemsAllRsp___c_TypeDefinitionIndex)->GetStaticField(0x19DB8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMSALLRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSALLRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSALLRSP___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
