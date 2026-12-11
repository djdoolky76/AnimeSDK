#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FOODITEMROTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A966A0)
#define PROTO_FOODITEMROTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6A966E0)
#define PROTO_FOODITEMROTRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x6A966F0)

namespace Proto
{
	inline static constexpr unsigned int FoodItemRotRsp___c_TypeDefinitionIndex = 33175;

	class FoodItemRotRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FoodItemRotRsp___c_TypeDefinitionIndex)->GetStaticField(0x19110, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FOODITEMROTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODITEMROTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODITEMROTRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
