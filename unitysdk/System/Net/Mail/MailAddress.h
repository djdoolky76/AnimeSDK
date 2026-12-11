#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Net::Mime { class EncodedStreamFactory; }
namespace System::Text { class Encoding; }

#define SYSTEM_NET_MAIL_MAILADDRESS_EQUALS_OFFSET UNITYSDK_OFFSET(0x14A12750)
#define SYSTEM_NET_MAIL_MAILADDRESS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14A12460)
#define SYSTEM_NET_MAIL_MAILADDRESS_GET_ADDRESS_OFFSET UNITYSDK_OFFSET(0x14A12400)
#define SYSTEM_NET_MAIL_MAILADDRESS_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x14A12740)
#define SYSTEM_NET_MAIL_MAILADDRESS_GET_SMTPADDRESS_OFFSET UNITYSDK_OFFSET(0x14A12420)
#define SYSTEM_NET_MAIL_MAILADDRESS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14A12360)
#define SYSTEM_NET_MAIL_MAILADDRESS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A12320)
#define SYSTEM_NET_MAIL_MAILADDRESS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14A124A0)
#define SYSTEM_NET_MAIL_MAILADDRESS__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14A124B0)
#define SYSTEM_NET_MAIL_MAILADDRESS__CTOR_OFFSET UNITYSDK_OFFSET(0x14A0FF60)

namespace System::Net::Mail
{
	inline static constexpr unsigned int MailAddress_TypeDefinitionIndex = 49900;

	class MailAddress : public ::System::Object
	{
	public:
		static ::System::Net::Mime::EncodedStreamFactory** StaticGet_s_encoderFactory()
		{
			return (::System::Net::Mime::EncodedStreamFactory**)Il2CppClass::FromTypeDefinitionIndex(MailAddress_TypeDefinitionIndex)->GetStaticField(0x270C0, 2);
		}
		::System::String* _displayName; // 0x10
		::System::Text::Encoding* _displayNameEncoding; // 0x18
		::System::String* _userName; // 0x20
		::System::String* _host; // 0x28

		::System::Void _ctor(::System::String* AABB707A16112D7D, ::System::String* F474325D15F7C16B, ::System::String* E7398FBB4C6DB522)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_MAILADDRESS__CTOR_OFFSET))(this, AABB707A16112D7D, F474325D15F7C16B, E7398FBB4C6DB522);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_MAILADDRESS__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::System::String* EB1C54802FD3D52D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_MAILADDRESS__CTOR_1_OFFSET))(this, EB1C54802FD3D52D);
		}

		::System::Void _ctor_2(::System::String* EB1C54802FD3D52D, ::System::String* AABB707A16112D7D, ::System::Text::Encoding* A0BF8764EA8B6AB3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Text::Encoding*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_MAILADDRESS__CTOR_2_OFFSET))(this, EB1C54802FD3D52D, AABB707A16112D7D, A0BF8764EA8B6AB3);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_MAILADDRESS_TOSTRING_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_MAILADDRESS_GETHASHCODE_OFFSET))(this);
		}

		::System::String* get_SmtpAddress()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_MAILADDRESS_GET_SMTPADDRESS_OFFSET))(this);
		}

		::System::String* get_DisplayName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_MAILADDRESS_GET_DISPLAYNAME_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_MAILADDRESS_EQUALS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Address()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_MAILADDRESS_GET_ADDRESS_OFFSET))(this);
		}
	};
}
