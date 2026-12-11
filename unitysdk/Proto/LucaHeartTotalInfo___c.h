#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LUCAHEARTTOTALINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C326E0)
#define PROTO_LUCAHEARTTOTALINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C32700)
#define PROTO_LUCAHEARTTOTALINFO___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x6C32710)

namespace Proto
{
	inline static constexpr unsigned int LucaHeartTotalInfo___c_TypeDefinitionIndex = 33806;

	class LucaHeartTotalInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartTotalInfo___c_TypeDefinitionIndex)->GetStaticField(0x19DD8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFO___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
