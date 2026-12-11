#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SIGNATURENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x63B6740)
#define PROTO_SIGNATURENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x63B6760)
#define PROTO_SIGNATURENOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x63B6770)

namespace Proto
{
	inline static constexpr unsigned int SignatureNotify___c_TypeDefinitionIndex = 29364;

	class SignatureNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SignatureNotify___c_TypeDefinitionIndex)->GetStaticField(0x12F10, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SIGNATURENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SIGNATURENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SIGNATURENOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
