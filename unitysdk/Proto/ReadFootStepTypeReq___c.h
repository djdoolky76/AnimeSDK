#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_READFOOTSTEPTYPEREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x65D8C20)
#define PROTO_READFOOTSTEPTYPEREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x65D8C60)
#define PROTO_READFOOTSTEPTYPEREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x65D8C70)

namespace Proto
{
	inline static constexpr unsigned int ReadFootStepTypeReq___c_TypeDefinitionIndex = 30528;

	class ReadFootStepTypeReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ReadFootStepTypeReq___c_TypeDefinitionIndex)->GetStaticField(0x15B48, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_READFOOTSTEPTYPEREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_READFOOTSTEPTYPEREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_READFOOTSTEPTYPEREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
