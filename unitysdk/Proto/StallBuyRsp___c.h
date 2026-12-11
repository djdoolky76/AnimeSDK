#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STALLBUYRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FE5390)
#define PROTO_STALLBUYRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7FE53D0)
#define PROTO_STALLBUYRSP___C___CCTOR_B__46_0_OFFSET UNITYSDK_OFFSET(0x7FE53E0)

namespace Proto
{
	inline static constexpr unsigned int StallBuyRsp___c_TypeDefinitionIndex = 40254;

	class StallBuyRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StallBuyRsp___c_TypeDefinitionIndex)->GetStaticField(0x20528, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__46_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLBUYRSP___C___CCTOR_B__46_0_OFFSET))(this);
		}
	};
}
