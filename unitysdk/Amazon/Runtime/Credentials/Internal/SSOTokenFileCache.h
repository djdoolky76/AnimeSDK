#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::Runtime { template <typename T> class TryResponse_1; }
namespace Amazon::Runtime::CredentialManagement { class CredentialProfileOptions; }
namespace Amazon::Runtime::Credentials::Internal { class SSOTokenFile; }
namespace Amazon::Runtime::Credentials::Internal { class SSOTokenManagerGetTokenOptions; }
namespace Amazon::Runtime::Credentials::Internal { class SsoToken; }
namespace Amazon::Runtime::Internal::Util { class Logger; }
namespace Amazon::Util { class ICryptoUtil; }
namespace Amazon::Util::Internal { class IDirectory; }
namespace Amazon::Util::Internal { class IFile; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE_BUILDCACHEFILEFULLPATH_1_OFFSET UNITYSDK_OFFSET(0xD564510)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE_BUILDCACHEFILEFULLPATH_2_OFFSET UNITYSDK_OFFSET(0xD5638B0)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE_BUILDCACHEFILEFULLPATH_OFFSET UNITYSDK_OFFSET(0xD563840)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE_DELETESSOTOKEN_1_OFFSET UNITYSDK_OFFSET(0xD564B00)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE_DELETESSOTOKEN_OFFSET UNITYSDK_OFFSET(0xD564080)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE_EXISTS_OFFSET UNITYSDK_OFFSET(0xD5632D0)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE_GENERATESHA1HASH_OFFSET UNITYSDK_OFFSET(0xD5636D0)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE_GETCACHEFILENAME_OFFSET UNITYSDK_OFFSET(0xD564B80)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE_SAVESSOTOKENASYNC_OFFSET UNITYSDK_OFFSET(0xD564A00)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE_SAVESSOTOKEN_OFFSET UNITYSDK_OFFSET(0xD564280)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE_SCANSSOTOKENSASYNC_OFFSET UNITYSDK_OFFSET(0xD5647F0)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE_SCANSSOTOKENS_OFFSET UNITYSDK_OFFSET(0xD563920)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE_TRYGETSSOTOKENASYNC_OFFSET UNITYSDK_OFFSET(0xD564BB0)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE_TRYGETSSOTOKEN_OFFSET UNITYSDK_OFFSET(0xD563370)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE__CTOR_OFFSET UNITYSDK_OFFSET(0xD564950)

namespace Amazon::Runtime::Credentials::Internal
{
	inline static constexpr unsigned int SSOTokenFileCache_TypeDefinitionIndex = 40849;

	class SSOTokenFileCache : public ::System::Object
	{
	public:
		::System::String* _defaultSSOCacheDirectory; // 0x10
		::Amazon::Util::Internal::IFile* _file; // 0x18
		::Amazon::Util::ICryptoUtil* _cryptoUtil; // 0x20
		::Amazon::Runtime::Internal::Util::Logger* _logger; // 0x28
		::Amazon::Util::Internal::IDirectory* _directory; // 0x30

		::System::Void _ctor(::Amazon::Util::ICryptoUtil* FA911E155D6C90C7, ::Amazon::Util::Internal::IFile* BEFB0C0C19424156, ::Amazon::Util::Internal::IDirectory* A6F241CB09EA651C)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Util::ICryptoUtil*, ::Amazon::Util::Internal::IFile*, ::Amazon::Util::Internal::IDirectory*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE__CTOR_OFFSET))(this, FA911E155D6C90C7, BEFB0C0C19424156, A6F241CB09EA651C);
		}

		::System::Boolean Exists(::Amazon::Runtime::CredentialManagement::CredentialProfileOptions* ACC27FDF5E202582)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::CredentialProfileOptions*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE_EXISTS_OFFSET))(this, ACC27FDF5E202582);
		}

		::System::String* GenerateSha1Hash(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE_GENERATESHA1HASH_OFFSET))(this, A2844BA7B3ADC246);
		}

		::System::String* BuildCacheFileFullPath(::Amazon::Runtime::Credentials::Internal::SSOTokenManagerGetTokenOptions* A401C1126C22467A, ::System::String* B897D7A8BCABE2AB)
		{
			return ((::System::String*(*)(::PVOID, ::Amazon::Runtime::Credentials::Internal::SSOTokenManagerGetTokenOptions*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE_BUILDCACHEFILEFULLPATH_OFFSET))(this, A401C1126C22467A, B897D7A8BCABE2AB);
		}

		::System::Collections::Generic::List_1<::Amazon::Runtime::Credentials::Internal::SSOTokenFile*>* ScanSsoTokens(::System::String* B897D7A8BCABE2AB)
		{
			return ((::System::Collections::Generic::List_1<::Amazon::Runtime::Credentials::Internal::SSOTokenFile*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE_SCANSSOTOKENS_OFFSET))(this, B897D7A8BCABE2AB);
		}

		::System::Void DeleteSsoToken(::System::String* F70FDBCF6787E861)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE_DELETESSOTOKEN_OFFSET))(this, F70FDBCF6787E861);
		}

		::System::Void SaveSsoToken(::Amazon::Runtime::Credentials::Internal::SsoToken* A4C19CAA06F8B520, ::System::String* B897D7A8BCABE2AB)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Credentials::Internal::SsoToken*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE_SAVESSOTOKEN_OFFSET))(this, A4C19CAA06F8B520, B897D7A8BCABE2AB);
		}

		::System::String* BuildCacheFileFullPath_1(::Amazon::Runtime::Credentials::Internal::SsoToken* A4C19CAA06F8B520, ::System::String* B897D7A8BCABE2AB)
		{
			return ((::System::String*(*)(::PVOID, ::Amazon::Runtime::Credentials::Internal::SsoToken*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE_BUILDCACHEFILEFULLPATH_1_OFFSET))(this, A4C19CAA06F8B520, B897D7A8BCABE2AB);
		}

		::System::Threading::Tasks::Task_1<::System::Collections::Generic::List_1<::Amazon::Runtime::Credentials::Internal::SSOTokenFile*>*>* ScanSsoTokensAsync(::System::String* B897D7A8BCABE2AB, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Collections::Generic::List_1<::Amazon::Runtime::Credentials::Internal::SSOTokenFile*>*>*(*)(::PVOID, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE_SCANSSOTOKENSASYNC_OFFSET))(this, B897D7A8BCABE2AB, F1DBA2B15F6F3AC5);
		}

		::System::Boolean TryGetSsoToken(::Amazon::Runtime::Credentials::Internal::SSOTokenManagerGetTokenOptions* A401C1126C22467A, ::System::String* B897D7A8BCABE2AB, ::Amazon::Runtime::Credentials::Internal::SsoToken*& B99DBE25E62EA405)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::Credentials::Internal::SSOTokenManagerGetTokenOptions*, ::System::String*, ::Amazon::Runtime::Credentials::Internal::SsoToken*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE_TRYGETSSOTOKEN_OFFSET))(this, A401C1126C22467A, B897D7A8BCABE2AB, B99DBE25E62EA405);
		}

		::System::Threading::Tasks::Task* SaveSsoTokenAsync(::Amazon::Runtime::Credentials::Internal::SsoToken* A4C19CAA06F8B520, ::System::String* B897D7A8BCABE2AB, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::Amazon::Runtime::Credentials::Internal::SsoToken*, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE_SAVESSOTOKENASYNC_OFFSET))(this, A4C19CAA06F8B520, B897D7A8BCABE2AB, F1DBA2B15F6F3AC5);
		}

		::System::Void DeleteSsoToken_1(::Amazon::Runtime::Credentials::Internal::SSOTokenManagerGetTokenOptions* A401C1126C22467A, ::System::String* B897D7A8BCABE2AB)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Credentials::Internal::SSOTokenManagerGetTokenOptions*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE_DELETESSOTOKEN_1_OFFSET))(this, A401C1126C22467A, B897D7A8BCABE2AB);
		}

		::System::String* BuildCacheFileFullPath_2(::System::String* B2023362ED821E97, ::System::String* A7B911D1F624B5C7, ::System::String* B897D7A8BCABE2AB)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE_BUILDCACHEFILEFULLPATH_2_OFFSET))(this, B2023362ED821E97, A7B911D1F624B5C7, B897D7A8BCABE2AB);
		}

		::System::String* GetCacheFilename(::System::String* B2023362ED821E97, ::System::String* A7B911D1F624B5C7)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE_GETCACHEFILENAME_OFFSET))(this, B2023362ED821E97, A7B911D1F624B5C7);
		}

		::System::Threading::Tasks::Task_1<::Amazon::Runtime::TryResponse_1<::Amazon::Runtime::Credentials::Internal::SsoToken*>*>* TryGetSsoTokenAsync(::Amazon::Runtime::Credentials::Internal::SSOTokenManagerGetTokenOptions* A401C1126C22467A, ::System::String* B897D7A8BCABE2AB, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::Amazon::Runtime::TryResponse_1<::Amazon::Runtime::Credentials::Internal::SsoToken*>*>*(*)(::PVOID, ::Amazon::Runtime::Credentials::Internal::SSOTokenManagerGetTokenOptions*, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENFILECACHE_TRYGETSSOTOKENASYNC_OFFSET))(this, A401C1126C22467A, B897D7A8BCABE2AB, F1DBA2B15F6F3AC5);
		}
	};
}
