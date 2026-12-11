#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LLMAIQUERYRESULTARGS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x63BC550)
#define PROTO_LLMAIQUERYRESULTARGS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x63BC590)
#define PROTO_LLMAIQUERYRESULTARGS___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x63BC5A0)

namespace Proto
{
	inline static constexpr unsigned int LlmaiQueryResultArgs___c_TypeDefinitionIndex = 29381;

	class LlmaiQueryResultArgs___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LlmaiQueryResultArgs___c_TypeDefinitionIndex)->GetStaticField(0x12D80, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMAIQUERYRESULTARGS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIQUERYRESULTARGS___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIQUERYRESULTARGS___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
