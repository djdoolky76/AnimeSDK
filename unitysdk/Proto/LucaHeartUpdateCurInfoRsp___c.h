#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LUCAHEARTUPDATECURINFORSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A7B6F0)
#define PROTO_LUCAHEARTUPDATECURINFORSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6A7B730)
#define PROTO_LUCAHEARTUPDATECURINFORSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x6A7B740)

namespace Proto
{
	inline static constexpr unsigned int LucaHeartUpdateCurInfoRsp___c_TypeDefinitionIndex = 33101;

	class LucaHeartUpdateCurInfoRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartUpdateCurInfoRsp___c_TypeDefinitionIndex)->GetStaticField(0x18D80, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFORSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFORSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFORSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
