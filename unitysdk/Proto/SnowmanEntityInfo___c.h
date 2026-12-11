#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SNOWMANENTITYINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x65864A0)
#define PROTO_SNOWMANENTITYINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x65864E0)
#define PROTO_SNOWMANENTITYINFO___C___CCTOR_B__53_0_OFFSET UNITYSDK_OFFSET(0x65864F0)

namespace Proto
{
	inline static constexpr unsigned int SnowmanEntityInfo___c_TypeDefinitionIndex = 30331;

	class SnowmanEntityInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SnowmanEntityInfo___c_TypeDefinitionIndex)->GetStaticField(0x156A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__53_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO___C___CCTOR_B__53_0_OFFSET))(this);
		}
	};
}
