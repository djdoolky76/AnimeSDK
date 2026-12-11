#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TESTMSG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x61F0220)
#define PROTO_TESTMSG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x61F0260)
#define PROTO_TESTMSG___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x61F0270)

namespace Proto
{
	inline static constexpr unsigned int TestMsg___c_TypeDefinitionIndex = 26004;

	class TestMsg___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TestMsg___c_TypeDefinitionIndex)->GetStaticField(0x11C28, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TESTMSG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTMSG___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTMSG___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
