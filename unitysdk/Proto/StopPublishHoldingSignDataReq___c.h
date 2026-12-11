#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x62F5590)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x62F55D0)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x62F55E0)

namespace Proto
{
	inline static constexpr unsigned int StopPublishHoldingSignDataReq___c_TypeDefinitionIndex = 28885;

	class StopPublishHoldingSignDataReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StopPublishHoldingSignDataReq___c_TypeDefinitionIndex)->GetStaticField(0x12998, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
