#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_QUERYFRIENDCROPMARKETINFOREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F9B3F0)
#define PROTO_QUERYFRIENDCROPMARKETINFOREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6F9B430)
#define PROTO_QUERYFRIENDCROPMARKETINFOREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6F9B440)

namespace Proto
{
	inline static constexpr unsigned int QueryFriendCropMarketInfoReq___c_TypeDefinitionIndex = 35118;

	class QueryFriendCropMarketInfoReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(QueryFriendCropMarketInfoReq___c_TypeDefinitionIndex)->GetStaticField(0x1B8F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFOREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFOREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFOREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
