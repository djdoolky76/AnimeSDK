#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Security { class SecurityElement; }

#define SYSTEM_SECURITY_SECURITYDOCUMENT_ADDSTRING_OFFSET UNITYSDK_OFFSET(0x141D1850)
#define SYSTEM_SECURITY_SECURITYDOCUMENT_ADDTOKEN_OFFSET UNITYSDK_OFFSET(0x141D1AF0)
#define SYSTEM_SECURITY_SECURITYDOCUMENT_APPENDSTRING_OFFSET UNITYSDK_OFFSET(0x141D17C0)
#define SYSTEM_SECURITY_SECURITYDOCUMENT_ENCODEDSTRINGSIZE_OFFSET UNITYSDK_OFFSET(0x141D1A60)
#define SYSTEM_SECURITY_SECURITYDOCUMENT_GETELEMENT_OFFSET UNITYSDK_OFFSET(0x141D14E0)
#define SYSTEM_SECURITY_SECURITYDOCUMENT_GETROOTELEMENT_OFFSET UNITYSDK_OFFSET(0x141D17A0)
#define SYSTEM_SECURITY_SECURITYDOCUMENT_GETSTRING_OFFSET UNITYSDK_OFFSET(0x141D1180)
#define SYSTEM_SECURITY_SECURITYDOCUMENT_GUARANTEESIZE_OFFSET UNITYSDK_OFFSET(0x141D1A80)
#define SYSTEM_SECURITY_SECURITYDOCUMENT_INTERNALGETELEMENT_OFFSET UNITYSDK_OFFSET(0x141D1500)
#define SYSTEM_SECURITY_SECURITYDOCUMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x141D1A30)

namespace System::Security
{
	inline static constexpr unsigned int SecurityDocument_TypeDefinitionIndex = 42074;

	class SecurityDocument : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Byte>* m_data; // 0x10

		::System::Void _ctor(::System::Int32 B3D729D21F2D6AF0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_SECURITYDOCUMENT__CTOR_OFFSET))(this, B3D729D21F2D6AF0);
		}

		::System::String* GetString(::System::Int32& E9B0D312D0999C8E, ::System::Boolean EAE27BF26B9003D6)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_SECURITYDOCUMENT_GETSTRING_OFFSET))(this, E9B0D312D0999C8E, EAE27BF26B9003D6);
		}

		::System::Security::SecurityElement* GetElement(::System::Int32 E9B0D312D0999C8E, ::System::Boolean EAE27BF26B9003D6)
		{
			return ((::System::Security::SecurityElement*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_SECURITYDOCUMENT_GETELEMENT_OFFSET))(this, E9B0D312D0999C8E, EAE27BF26B9003D6);
		}

		::System::Security::SecurityElement* GetRootElement()
		{
			return ((::System::Security::SecurityElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_SECURITYDOCUMENT_GETROOTELEMENT_OFFSET))(this);
		}

		::System::Void AppendString(::System::String* B672955B96487E21, ::System::Int32& E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_SECURITYDOCUMENT_APPENDSTRING_OFFSET))(this, B672955B96487E21, E9B0D312D0999C8E);
		}

		static ::System::Int32 EncodedStringSize(::System::String* B672955B96487E21)
		{
			return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_SECURITYDOCUMENT_ENCODEDSTRINGSIZE_OFFSET))(B672955B96487E21);
		}

		::System::Void AddString(::System::String* B672955B96487E21, ::System::Int32& E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_SECURITYDOCUMENT_ADDSTRING_OFFSET))(this, B672955B96487E21, E9B0D312D0999C8E);
		}

		::System::Void GuaranteeSize(::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_SECURITYDOCUMENT_GUARANTEESIZE_OFFSET))(this, F0C4195D45FF4AC5);
		}

		::System::Security::SecurityElement* InternalGetElement(::System::Int32& E9B0D312D0999C8E, ::System::Boolean EAE27BF26B9003D6)
		{
			return ((::System::Security::SecurityElement*(*)(::PVOID, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_SECURITYDOCUMENT_INTERNALGETELEMENT_OFFSET))(this, E9B0D312D0999C8E, EAE27BF26B9003D6);
		}

		::System::Void AddToken(::System::Byte E127E220E7FA5ED0, ::System::Int32& E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_SECURITYDOCUMENT_ADDTOKEN_OFFSET))(this, E127E220E7FA5ED0, E9B0D312D0999C8E);
		}
	};
}
