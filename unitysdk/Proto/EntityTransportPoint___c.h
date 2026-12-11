#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ENTITYTRANSPORTPOINT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x73C82A0)
#define PROTO_ENTITYTRANSPORTPOINT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x73C82C0)
#define PROTO_ENTITYTRANSPORTPOINT___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x73C82D0)

namespace Proto
{
	inline static constexpr unsigned int EntityTransportPoint___c_TypeDefinitionIndex = 37205;

	class EntityTransportPoint___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntityTransportPoint___c_TypeDefinitionIndex)->GetStaticField(0x1DD40, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYTRANSPORTPOINT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYTRANSPORTPOINT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYTRANSPORTPOINT___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
