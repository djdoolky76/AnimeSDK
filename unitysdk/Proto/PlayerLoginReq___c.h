#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERLOGINREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6B7CFC0)
#define PROTO_PLAYERLOGINREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6B7CFE0)
#define PROTO_PLAYERLOGINREQ___C___CCTOR_B__170_0_OFFSET UNITYSDK_OFFSET(0x6B7CFF0)

namespace Proto
{
	inline static constexpr unsigned int PlayerLoginReq___c_TypeDefinitionIndex = 33387;

	class PlayerLoginReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerLoginReq___c_TypeDefinitionIndex)->GetStaticField(0x19860, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__170_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ___C___CCTOR_B__170_0_OFFSET))(this);
		}
	};
}
