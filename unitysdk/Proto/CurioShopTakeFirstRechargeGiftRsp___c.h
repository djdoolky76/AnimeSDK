#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6304570)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x63045B0)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x63045C0)

namespace Proto
{
	inline static constexpr unsigned int CurioShopTakeFirstRechargeGiftRsp___c_TypeDefinitionIndex = 28920;

	class CurioShopTakeFirstRechargeGiftRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CurioShopTakeFirstRechargeGiftRsp___c_TypeDefinitionIndex)->GetStaticField(0x12680, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
