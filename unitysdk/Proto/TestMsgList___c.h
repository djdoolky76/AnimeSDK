#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TESTMSGLIST___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CDDD70)
#define PROTO_TESTMSGLIST___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7CDDDB0)
#define PROTO_TESTMSGLIST___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x7CDDDC0)

namespace Proto
{
	inline static constexpr unsigned int TestMsgList___c_TypeDefinitionIndex = 38701;

	class TestMsgList___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TestMsgList___c_TypeDefinitionIndex)->GetStaticField(0x1F3F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TESTMSGLIST___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTMSGLIST___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTMSGLIST___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
