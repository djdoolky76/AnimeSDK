#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class RequestEventArgs; }
namespace Amazon::Runtime { class RequestEventHandler; }

#define AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD69F770)
#define AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD69F7B0)
#define AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND___C__UPLOADUNSEEKABLESTREAMASYNC_B__33_0_OFFSET UNITYSDK_OFFSET(0xD69F7C0)

namespace Amazon::S3::Transfer::Internal
{
	inline static constexpr unsigned int MultipartUploadCommand___c_TypeDefinitionIndex = 53028;

	class MultipartUploadCommand___c : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::RequestEventHandler** StaticGet___9__33_0()
		{
			return (::Amazon::Runtime::RequestEventHandler**)Il2CppClass::FromTypeDefinitionIndex(MultipartUploadCommand___c_TypeDefinitionIndex)->GetStaticField(0x3708, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MultipartUploadCommand___c_TypeDefinitionIndex)->GetStaticField(0x3710, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND___C__CTOR_OFFSET))(this);
		}

		::System::Void _UploadUnseekableStreamAsync_b__33_0(::System::Object* F16C4ECA8B1113D9, ::Amazon::Runtime::RequestEventArgs* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::Amazon::Runtime::RequestEventArgs*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND___C__UPLOADUNSEEKABLESTREAMASYNC_B__33_0_OFFSET))(this, F16C4ECA8B1113D9, B16B01AD73B7A9C7);
		}
	};
}
