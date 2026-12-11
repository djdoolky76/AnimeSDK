#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERINTERACTREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6603450)
#define PROTO_PLAYERINTERACTREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6603490)
#define PROTO_PLAYERINTERACTREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x66034A0)

namespace Proto
{
	inline static constexpr unsigned int PlayerInteractReq___c_TypeDefinitionIndex = 30648;

	class PlayerInteractReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerInteractReq___c_TypeDefinitionIndex)->GetStaticField(0x15B10, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
