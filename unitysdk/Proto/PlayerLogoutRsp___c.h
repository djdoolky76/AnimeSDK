#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERLOGOUTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x73A4320)
#define PROTO_PLAYERLOGOUTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x73A4360)
#define PROTO_PLAYERLOGOUTRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x73A4370)

namespace Proto
{
	inline static constexpr unsigned int PlayerLogoutRsp___c_TypeDefinitionIndex = 37143;

	class PlayerLogoutRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerLogoutRsp___c_TypeDefinitionIndex)->GetStaticField(0x1DE90, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
