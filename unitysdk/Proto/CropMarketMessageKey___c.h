#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CROPMARKETMESSAGEKEY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x62F0F80)
#define PROTO_CROPMARKETMESSAGEKEY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x62F0FC0)
#define PROTO_CROPMARKETMESSAGEKEY___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x62F0FD0)

namespace Proto
{
	inline static constexpr unsigned int CropMarketMessageKey___c_TypeDefinitionIndex = 28866;

	class CropMarketMessageKey___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CropMarketMessageKey___c_TypeDefinitionIndex)->GetStaticField(0x12670, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CROPMARKETMESSAGEKEY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETMESSAGEKEY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETMESSAGEKEY___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
