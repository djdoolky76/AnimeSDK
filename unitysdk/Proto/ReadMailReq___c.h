#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_READMAILREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6204970)
#define PROTO_READMAILREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x62049B0)
#define PROTO_READMAILREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x62049C0)

namespace Proto
{
	inline static constexpr unsigned int ReadMailReq___c_TypeDefinitionIndex = 26035;

	class ReadMailReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ReadMailReq___c_TypeDefinitionIndex)->GetStaticField(0x11A20, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_READMAILREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_READMAILREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_READMAILREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
