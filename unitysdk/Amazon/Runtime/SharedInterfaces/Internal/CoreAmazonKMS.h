#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonServiceClient; }
namespace Amazon::Runtime::SharedInterfaces { class GenerateDataKeyResult; }
namespace Amazon::Runtime::SharedInterfaces { class ICoreAmazonKMS; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_SHAREDINTERFACES_INTERNAL_COREAMAZONKMS_CREATEFROMEXISTINGCLIENT_OFFSET UNITYSDK_OFFSET(0xD61A130)
#define AMAZON_RUNTIME_SHAREDINTERFACES_INTERNAL_COREAMAZONKMS_DECRYPTASYNC_OFFSET UNITYSDK_OFFSET(0xD619E60)
#define AMAZON_RUNTIME_SHAREDINTERFACES_INTERNAL_COREAMAZONKMS_DECRYPT_OFFSET UNITYSDK_OFFSET(0xD619FA0)
#define AMAZON_RUNTIME_SHAREDINTERFACES_INTERNAL_COREAMAZONKMS_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD61A650)
#define AMAZON_RUNTIME_SHAREDINTERFACES_INTERNAL_COREAMAZONKMS_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD61A3C0)
#define AMAZON_RUNTIME_SHAREDINTERFACES_INTERNAL_COREAMAZONKMS_ENSUREWRAPPEDCLIENTISINSTANTIATED_OFFSET UNITYSDK_OFFSET(0xD61A050)
#define AMAZON_RUNTIME_SHAREDINTERFACES_INTERNAL_COREAMAZONKMS_GENERATEDATAKEYASYNC_OFFSET UNITYSDK_OFFSET(0xD61A4C0)
#define AMAZON_RUNTIME_SHAREDINTERFACES_INTERNAL_COREAMAZONKMS_GENERATEDATAKEY_OFFSET UNITYSDK_OFFSET(0xD61A3F0)
#define AMAZON_RUNTIME_SHAREDINTERFACES_INTERNAL_COREAMAZONKMS__CTOR_OFFSET UNITYSDK_OFFSET(0xD61A620)

namespace Amazon::Runtime::SharedInterfaces::Internal
{
	inline static constexpr unsigned int CoreAmazonKMS_TypeDefinitionIndex = 41414;

	class CoreAmazonKMS : public ::System::Object
	{
	public:
		::Amazon::Runtime::SharedInterfaces::ICoreAmazonKMS* wrappedClient; // 0x10
		::System::Object* wrappedClientLock; // 0x18
		::System::String* feature; // 0x20
		::Amazon::Runtime::AmazonServiceClient* existingClient; // 0x28
		::System::Boolean disposed; // 0x30

		::System::Void _ctor(::Amazon::Runtime::AmazonServiceClient* F902E27CF35007BD, ::System::String* FB1035D2C0ED555C)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::AmazonServiceClient*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_INTERNAL_COREAMAZONKMS__CTOR_OFFSET))(this, F902E27CF35007BD, FB1035D2C0ED555C);
		}

		::System::Threading::Tasks::Task_1<::Il2CppArray<::System::Byte>*>* DecryptAsync(::Il2CppArray<::System::Byte>* F629FDF0367E333E, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A0C8CA302A59E617)
		{
			return ((::System::Threading::Tasks::Task_1<::Il2CppArray<::System::Byte>*>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_INTERNAL_COREAMAZONKMS_DECRYPTASYNC_OFFSET))(this, F629FDF0367E333E, A0C8CA302A59E617);
		}

		::Il2CppArray<::System::Byte>* Decrypt(::Il2CppArray<::System::Byte>* F629FDF0367E333E, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A0C8CA302A59E617)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_INTERNAL_COREAMAZONKMS_DECRYPT_OFFSET))(this, F629FDF0367E333E, A0C8CA302A59E617);
		}

		static ::Amazon::Runtime::SharedInterfaces::ICoreAmazonKMS* CreateFromExistingClient(::Amazon::Runtime::AmazonServiceClient* F902E27CF35007BD, ::System::String* FB1035D2C0ED555C)
		{
			return ((::Amazon::Runtime::SharedInterfaces::ICoreAmazonKMS*(*)(::Amazon::Runtime::AmazonServiceClient*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_INTERNAL_COREAMAZONKMS_CREATEFROMEXISTINGCLIENT_OFFSET))(F902E27CF35007BD, FB1035D2C0ED555C);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_INTERNAL_COREAMAZONKMS_DISPOSE_OFFSET))(this);
		}

		::Amazon::Runtime::SharedInterfaces::GenerateDataKeyResult* GenerateDataKey(::System::String* A3B444A44BE60287, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A0C8CA302A59E617, ::System::String* E9FF77319A13D6D0)
		{
			return ((::Amazon::Runtime::SharedInterfaces::GenerateDataKeyResult*(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_INTERNAL_COREAMAZONKMS_GENERATEDATAKEY_OFFSET))(this, A3B444A44BE60287, A0C8CA302A59E617, E9FF77319A13D6D0);
		}

		::System::Void EnsureWrappedClientIsInstantiated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_INTERNAL_COREAMAZONKMS_ENSUREWRAPPEDCLIENTISINSTANTIATED_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::Amazon::Runtime::SharedInterfaces::GenerateDataKeyResult*>* GenerateDataKeyAsync(::System::String* A3B444A44BE60287, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A0C8CA302A59E617, ::System::String* E9FF77319A13D6D0)
		{
			return ((::System::Threading::Tasks::Task_1<::Amazon::Runtime::SharedInterfaces::GenerateDataKeyResult*>*(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_INTERNAL_COREAMAZONKMS_GENERATEDATAKEYASYNC_OFFSET))(this, A3B444A44BE60287, A0C8CA302A59E617, E9FF77319A13D6D0);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SHAREDINTERFACES_INTERNAL_COREAMAZONKMS_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}
	};
}
