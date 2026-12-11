#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CLEARENTITYINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x82A2180)
#define PROTO_CLEARENTITYINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x82A21C0)
#define PROTO_CLEARENTITYINFO___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x82A21D0)

namespace Proto
{
	inline static constexpr unsigned int ClearEntityInfo___c_TypeDefinitionIndex = 28618;

	class ClearEntityInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ClearEntityInfo___c_TypeDefinitionIndex)->GetStaticField(0x21068, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CLEARENTITYINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLEARENTITYINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLEARENTITYINFO___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
