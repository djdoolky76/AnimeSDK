#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_MAILDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x73CC390)
#define PROTO_MAILDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x73CC3B0)
#define PROTO_MAILDATA___C___CCTOR_B__57_0_OFFSET UNITYSDK_OFFSET(0x73CC3C0)

namespace Proto
{
	inline static constexpr unsigned int MailData___c_TypeDefinitionIndex = 37216;

	class MailData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MailData___c_TypeDefinitionIndex)->GetStaticField(0x1DDB8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MAILDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__57_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILDATA___C___CCTOR_B__57_0_OFFSET))(this);
		}
	};
}
