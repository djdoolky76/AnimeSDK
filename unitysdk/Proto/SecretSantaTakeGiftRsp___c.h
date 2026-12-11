#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SECRETSANTATAKEGIFTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8181800)
#define PROTO_SECRETSANTATAKEGIFTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8181840)
#define PROTO_SECRETSANTATAKEGIFTRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x8181850)

namespace Proto
{
	inline static constexpr unsigned int SecretSantaTakeGiftRsp___c_TypeDefinitionIndex = 27977;

	class SecretSantaTakeGiftRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SecretSantaTakeGiftRsp___c_TypeDefinitionIndex)->GetStaticField(0x20CD8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
