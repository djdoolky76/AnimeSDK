#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7511870)
#define PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x75118B0)
#define PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x75118C0)

namespace Proto
{
	inline static constexpr unsigned int HouseOrder_Types_DepositingOrder___c_TypeDefinitionIndex = 37895;

	class HouseOrder_Types_DepositingOrder___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HouseOrder_Types_DepositingOrder___c_TypeDefinitionIndex)->GetStaticField(0x1E630, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
