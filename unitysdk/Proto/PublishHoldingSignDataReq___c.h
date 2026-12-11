#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PUBLISHHOLDINGSIGNDATAREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x64C4090)
#define PROTO_PUBLISHHOLDINGSIGNDATAREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x64C40D0)
#define PROTO_PUBLISHHOLDINGSIGNDATAREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x64C40E0)

namespace Proto
{
	inline static constexpr unsigned int PublishHoldingSignDataReq___c_TypeDefinitionIndex = 29823;

	class PublishHoldingSignDataReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PublishHoldingSignDataReq___c_TypeDefinitionIndex)->GetStaticField(0x14860, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PUBLISHHOLDINGSIGNDATAREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUBLISHHOLDINGSIGNDATAREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUBLISHHOLDINGSIGNDATAREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
