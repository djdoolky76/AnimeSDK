#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Security { class SecureString; }

#define SYSTEM_NET_UNSAFENCLNATIVEMETHODS_SECURESTRINGHELPER_CREATESECURESTRING_OFFSET UNITYSDK_OFFSET(0x14A8E3A0)
#define SYSTEM_NET_UNSAFENCLNATIVEMETHODS_SECURESTRINGHELPER_CREATESTRING_OFFSET UNITYSDK_OFFSET(0x14A8E1C0)

namespace System::Net
{
	inline static constexpr unsigned int UnsafeNclNativeMethods_SecureStringHelper_TypeDefinitionIndex = 50318;

	class UnsafeNclNativeMethods_SecureStringHelper : public ::System::Object
	{
	public:
		static ::System::String* CreateString(::System::Security::SecureString* E72A35599A234394)
		{
			return ((::System::String*(*)(::System::Security::SecureString*))((::PBYTE)hIl2Cpp + SYSTEM_NET_UNSAFENCLNATIVEMETHODS_SECURESTRINGHELPER_CREATESTRING_OFFSET))(E72A35599A234394);
		}

		static ::System::Security::SecureString* CreateSecureString(::System::String* FBC2B619AF61AD40)
		{
			return ((::System::Security::SecureString*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_UNSAFENCLNATIVEMETHODS_SECURESTRINGHELPER_CREATESECURESTRING_OFFSET))(FBC2B619AF61AD40);
		}
	};
}
