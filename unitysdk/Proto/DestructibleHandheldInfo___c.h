#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_DESTRUCTIBLEHANDHELDINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x721C170)
#define PROTO_DESTRUCTIBLEHANDHELDINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x721C190)
#define PROTO_DESTRUCTIBLEHANDHELDINFO___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x721C1A0)

namespace Proto
{
	inline static constexpr unsigned int DestructibleHandheldInfo___c_TypeDefinitionIndex = 36574;

	class DestructibleHandheldInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DestructibleHandheldInfo___c_TypeDefinitionIndex)->GetStaticField(0x1D2B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DESTRUCTIBLEHANDHELDINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTRUCTIBLEHANDHELDINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTRUCTIBLEHANDHELDINFO___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
