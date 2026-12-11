#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STALLCLEARBUYRECORDREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D91510)
#define PROTO_STALLCLEARBUYRECORDREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6D91550)
#define PROTO_STALLCLEARBUYRECORDREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6D91560)

namespace Proto
{
	inline static constexpr unsigned int StallClearBuyRecordReq___c_TypeDefinitionIndex = 26852;

	class StallClearBuyRecordReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StallClearBuyRecordReq___c_TypeDefinitionIndex)->GetStaticField(0x1AF40, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
