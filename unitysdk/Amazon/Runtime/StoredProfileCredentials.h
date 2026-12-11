#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AWSCredentials; }
namespace System { class String; }

#define AMAZON_RUNTIME_STOREDPROFILECREDENTIALS_GETPROFILE_1_OFFSET UNITYSDK_OFFSET(0xD618E20)
#define AMAZON_RUNTIME_STOREDPROFILECREDENTIALS_GETPROFILE_OFFSET UNITYSDK_OFFSET(0xD6184D0)
#define AMAZON_RUNTIME_STOREDPROFILECREDENTIALS_RESOLVESHAREDCREDENTIALFILELOCATION_OFFSET UNITYSDK_OFFSET(0xD618660)
#define AMAZON_RUNTIME_STOREDPROFILECREDENTIALS_TESTSHAREDCREDENTIALFILEEXISTS_OFFSET UNITYSDK_OFFSET(0xD6183D0)
#define AMAZON_RUNTIME_STOREDPROFILECREDENTIALS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD618440)
#define AMAZON_RUNTIME_STOREDPROFILECREDENTIALS__CTOR_OFFSET UNITYSDK_OFFSET(0xD618EF0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int StoredProfileCredentials_TypeDefinitionIndex = 41404;

	class StoredProfileCredentials : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_PotentialEnvironmentPathsToCredentialsFile()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(StoredProfileCredentials_TypeDefinitionIndex)->GetStaticField(0x2A50, 2);
		}
		// static const ::System::String* DEFAULT_PROFILE_NAME; // 0x0
		// static const ::System::String* SHARED_CREDENTIALS_FILE_ENVVAR; // 0x0
		// static const ::System::String* DefaultSharedCredentialFilename; // 0x0
		// static const ::System::String* DefaultSharedCredentialLocation; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STOREDPROFILECREDENTIALS__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STOREDPROFILECREDENTIALS__CTOR_OFFSET))(this);
		}

		static ::System::String* TestSharedCredentialFileExists(::System::String* B4CB0A4F58635E75)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STOREDPROFILECREDENTIALS_TESTSHAREDCREDENTIALFILEEXISTS_OFFSET))(B4CB0A4F58635E75);
		}

		static ::Amazon::Runtime::AWSCredentials* GetProfile(::System::String* EB1CAD22A29DFFD8, ::System::String* EB0FF7D6149F3BA8)
		{
			return ((::Amazon::Runtime::AWSCredentials*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STOREDPROFILECREDENTIALS_GETPROFILE_OFFSET))(EB1CAD22A29DFFD8, EB0FF7D6149F3BA8);
		}

		static ::System::String* ResolveSharedCredentialFileLocation(::System::String* EB0FF7D6149F3BA8)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STOREDPROFILECREDENTIALS_RESOLVESHAREDCREDENTIALFILELOCATION_OFFSET))(EB0FF7D6149F3BA8);
		}

		static ::Amazon::Runtime::AWSCredentials* GetProfile_1(::System::String* EB1CAD22A29DFFD8)
		{
			return ((::Amazon::Runtime::AWSCredentials*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STOREDPROFILECREDENTIALS_GETPROFILE_1_OFFSET))(EB1CAD22A29DFFD8);
		}
	};
}
