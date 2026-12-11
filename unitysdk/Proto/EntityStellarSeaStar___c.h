#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ENTITYSTELLARSEASTAR___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8034DF0)
#define PROTO_ENTITYSTELLARSEASTAR___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8034E30)
#define PROTO_ENTITYSTELLARSEASTAR___C___CCTOR_B__62_0_OFFSET UNITYSDK_OFFSET(0x8034E40)

namespace Proto
{
	inline static constexpr unsigned int EntityStellarSeaStar___c_TypeDefinitionIndex = 40457;

	class EntityStellarSeaStar___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntityStellarSeaStar___c_TypeDefinitionIndex)->GetStaticField(0x20600, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__62_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR___C___CCTOR_B__62_0_OFFSET))(this);
		}
	};
}
