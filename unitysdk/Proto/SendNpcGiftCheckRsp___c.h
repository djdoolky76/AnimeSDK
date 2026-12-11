#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SENDNPCGIFTCHECKRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E16820)
#define PROTO_SENDNPCGIFTCHECKRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6E16860)
#define PROTO_SENDNPCGIFTCHECKRSP___C___CCTOR_B__58_0_OFFSET UNITYSDK_OFFSET(0x6E16870)

namespace Proto
{
	inline static constexpr unsigned int SendNpcGiftCheckRsp___c_TypeDefinitionIndex = 34691;

	class SendNpcGiftCheckRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SendNpcGiftCheckRsp___c_TypeDefinitionIndex)->GetStaticField(0x1B2C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__58_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP___C___CCTOR_B__58_0_OFFSET))(this);
		}
	};
}
