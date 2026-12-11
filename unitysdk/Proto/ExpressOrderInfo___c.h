#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_EXPRESSORDERINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x680B2B0)
#define PROTO_EXPRESSORDERINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x680B2F0)
#define PROTO_EXPRESSORDERINFO___C___CCTOR_B__61_0_OFFSET UNITYSDK_OFFSET(0x680B300)

namespace Proto
{
	inline static constexpr unsigned int ExpressOrderInfo___c_TypeDefinitionIndex = 26673;

	class ExpressOrderInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ExpressOrderInfo___c_TypeDefinitionIndex)->GetStaticField(0x16FE0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__61_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO___C___CCTOR_B__61_0_OFFSET))(this);
		}
	};
}
