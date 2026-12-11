#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Settings/UserCrypto_CryptProtectFlags.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Amazon/Runtime/Internal/Settings/UserCrypto_CRYPTPROTECT_PROMPTSTRUCT.h"
#include "unitysdk/Amazon/Runtime/Internal/Settings/UserCrypto_DATA_BLOB.h"

namespace System { class String; }

#define AMAZON_RUNTIME_INTERNAL_SETTINGS_USERCRYPTO_CONVERTDATA_OFFSET UNITYSDK_OFFSET(0xD627C20)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_USERCRYPTO_CRYPTPROTECTDATA_OFFSET UNITYSDK_OFFSET(0xD6265B0)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_USERCRYPTO_CRYPTUNPROTECTDATA_OFFSET UNITYSDK_OFFSET(0xD626860)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_USERCRYPTO_DECRYPT_OFFSET UNITYSDK_OFFSET(0xD627600)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_USERCRYPTO_ENCRYPT_OFFSET UNITYSDK_OFFSET(0xD626B10)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_USERCRYPTO_GET_ISUSERCRYPTAVAILABLE_OFFSET UNITYSDK_OFFSET(0xD61CC40)

namespace Amazon::Runtime::Internal::Settings
{
	inline static constexpr unsigned int UserCrypto_TypeDefinitionIndex = 41452;

	class UserCrypto : public ::System::Object
	{
	public:
		static ::System::Nullable_1<::System::Boolean>* StaticGet__isUserCryptAvailable()
		{
			return (::System::Nullable_1<::System::Boolean>*)Il2CppClass::FromTypeDefinitionIndex(UserCrypto_TypeDefinitionIndex)->GetStaticField(0x1F0, 1);
		}

		static ::System::Boolean CryptProtectData(::Amazon::Runtime::Internal::Settings::UserCrypto_DATA_BLOB& FA8C34418C66F895, ::System::String* FA940DE93C9744EB, ::Amazon::Runtime::Internal::Settings::UserCrypto_DATA_BLOB& B0B85055F46ABADE, ::System::IntPtr A94A8FD1DE3DA46C, ::Amazon::Runtime::Internal::Settings::UserCrypto_CRYPTPROTECT_PROMPTSTRUCT& AACC44F3E50625AC, ::Amazon::Runtime::Internal::Settings::UserCrypto_CryptProtectFlags A76A036667422A9C, ::Amazon::Runtime::Internal::Settings::UserCrypto_DATA_BLOB& BBC00B60F01F4998)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::Internal::Settings::UserCrypto_DATA_BLOB&, ::System::String*, ::Amazon::Runtime::Internal::Settings::UserCrypto_DATA_BLOB&, ::System::IntPtr, ::Amazon::Runtime::Internal::Settings::UserCrypto_CRYPTPROTECT_PROMPTSTRUCT&, ::Amazon::Runtime::Internal::Settings::UserCrypto_CryptProtectFlags, ::Amazon::Runtime::Internal::Settings::UserCrypto_DATA_BLOB&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_USERCRYPTO_CRYPTPROTECTDATA_OFFSET))(FA8C34418C66F895, FA940DE93C9744EB, B0B85055F46ABADE, A94A8FD1DE3DA46C, AACC44F3E50625AC, A76A036667422A9C, BBC00B60F01F4998);
		}

		static ::System::Boolean CryptUnprotectData(::Amazon::Runtime::Internal::Settings::UserCrypto_DATA_BLOB& FA8C34418C66F895, ::System::String* FA940DE93C9744EB, ::Amazon::Runtime::Internal::Settings::UserCrypto_DATA_BLOB& B0B85055F46ABADE, ::System::IntPtr A94A8FD1DE3DA46C, ::Amazon::Runtime::Internal::Settings::UserCrypto_CRYPTPROTECT_PROMPTSTRUCT& AACC44F3E50625AC, ::Amazon::Runtime::Internal::Settings::UserCrypto_CryptProtectFlags A76A036667422A9C, ::Amazon::Runtime::Internal::Settings::UserCrypto_DATA_BLOB& BBC00B60F01F4998)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::Internal::Settings::UserCrypto_DATA_BLOB&, ::System::String*, ::Amazon::Runtime::Internal::Settings::UserCrypto_DATA_BLOB&, ::System::IntPtr, ::Amazon::Runtime::Internal::Settings::UserCrypto_CRYPTPROTECT_PROMPTSTRUCT&, ::Amazon::Runtime::Internal::Settings::UserCrypto_CryptProtectFlags, ::Amazon::Runtime::Internal::Settings::UserCrypto_DATA_BLOB&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_USERCRYPTO_CRYPTUNPROTECTDATA_OFFSET))(FA8C34418C66F895, FA940DE93C9744EB, B0B85055F46ABADE, A94A8FD1DE3DA46C, AACC44F3E50625AC, A76A036667422A9C, BBC00B60F01F4998);
		}

		static ::System::Boolean get_IsUserCryptAvailable()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_USERCRYPTO_GET_ISUSERCRYPTAVAILABLE_OFFSET))();
		}

		static ::System::String* Decrypt(::System::String* A3527AC5CA3F2557)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_USERCRYPTO_DECRYPT_OFFSET))(A3527AC5CA3F2557);
		}

		static ::Amazon::Runtime::Internal::Settings::UserCrypto_DATA_BLOB ConvertData(::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::Amazon::Runtime::Internal::Settings::UserCrypto_DATA_BLOB(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_USERCRYPTO_CONVERTDATA_OFFSET))(AB86B43DFE29D347);
		}

		static ::System::String* Encrypt(::System::String* BA307D40921F1FB5)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_USERCRYPTO_ENCRYPT_OFFSET))(BA307D40921F1FB5);
		}
	};
}
