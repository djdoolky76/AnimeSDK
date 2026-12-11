#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_RECHARGECARDPRODUCT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D8F780)
#define PROTO_RECHARGECARDPRODUCT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D8F7C0)
#define PROTO_RECHARGECARDPRODUCT___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x7D8F7D0)

namespace Proto
{
	inline static constexpr unsigned int RechargeCardProduct___c_TypeDefinitionIndex = 39117;

	class RechargeCardProduct___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RechargeCardProduct___c_TypeDefinitionIndex)->GetStaticField(0x1F6D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGECARDPRODUCT___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}
