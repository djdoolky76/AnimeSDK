#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ENTITYSLOTSDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6B854A0)
#define PROTO_ENTITYSLOTSDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6B854C0)
#define PROTO_ENTITYSLOTSDATA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x6B854D0)

namespace Proto
{
	inline static constexpr unsigned int EntitySlotsData___c_TypeDefinitionIndex = 33405;

	class EntitySlotsData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntitySlotsData___c_TypeDefinitionIndex)->GetStaticField(0x196E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSLOTSDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSLOTSDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSLOTSDATA___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
