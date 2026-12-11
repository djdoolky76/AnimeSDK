#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CURIOSHOPGETDATAREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BA73F0)
#define PROTO_CURIOSHOPGETDATAREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6BA7430)
#define PROTO_CURIOSHOPGETDATAREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x6BA7440)

namespace Proto
{
	inline static constexpr unsigned int CurioShopGetDataReq___c_TypeDefinitionIndex = 33499;

	class CurioShopGetDataReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CurioShopGetDataReq___c_TypeDefinitionIndex)->GetStaticField(0x19650, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATAREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATAREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATAREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
