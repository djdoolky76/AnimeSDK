#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TESTMSG2LIST___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x62474C0)
#define PROTO_TESTMSG2LIST___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6247500)
#define PROTO_TESTMSG2LIST___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x6247510)

namespace Proto
{
	inline static constexpr unsigned int TestMsg2List___c_TypeDefinitionIndex = 26140;

	class TestMsg2List___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TestMsg2List___c_TypeDefinitionIndex)->GetStaticField(0x11C48, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TESTMSG2LIST___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2LIST___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2LIST___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
