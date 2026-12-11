#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_INTERACTENTITYSTARTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DB5D20)
#define PROTO_INTERACTENTITYSTARTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7DB5D60)
#define PROTO_INTERACTENTITYSTARTRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7DB5D70)

namespace Proto
{
	inline static constexpr unsigned int InteractEntityStartRsp___c_TypeDefinitionIndex = 39244;

	class InteractEntityStartRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(InteractEntityStartRsp___c_TypeDefinitionIndex)->GetStaticField(0x1F5F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INTERACTENTITYSTARTRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
