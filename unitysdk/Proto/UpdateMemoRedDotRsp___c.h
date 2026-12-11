#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_UPDATEMEMOREDDOTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C43D20)
#define PROTO_UPDATEMEMOREDDOTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C43D60)
#define PROTO_UPDATEMEMOREDDOTRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6C43D70)

namespace Proto
{
	inline static constexpr unsigned int UpdateMemoRedDotRsp___c_TypeDefinitionIndex = 33856;

	class UpdateMemoRedDotRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UpdateMemoRedDotRsp___c_TypeDefinitionIndex)->GetStaticField(0x1A020, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMOREDDOTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMOREDDOTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMOREDDOTRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
