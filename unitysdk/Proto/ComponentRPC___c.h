#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_COMPONENTRPC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C59160)
#define PROTO_COMPONENTRPC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C591A0)
#define PROTO_COMPONENTRPC___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x6C591B0)

namespace Proto
{
	inline static constexpr unsigned int ComponentRPC___c_TypeDefinitionIndex = 33915;

	class ComponentRPC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ComponentRPC___c_TypeDefinitionIndex)->GetStaticField(0x19D08, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COMPONENTRPC___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMPONENTRPC___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMPONENTRPC___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
