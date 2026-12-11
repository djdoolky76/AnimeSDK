#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class CopyPartResponse; }
namespace Amazon::S3::Model { class UploadPartResponse; }
namespace System { class String; }

#define AMAZON_S3_MODEL_PARTETAG_COMPARETO_OFFSET UNITYSDK_OFFSET(0xD72C560)
#define AMAZON_S3_MODEL_PARTETAG_GET_CHECKSUMCRC32C_OFFSET UNITYSDK_OFFSET(0xD72C600)
#define AMAZON_S3_MODEL_PARTETAG_GET_CHECKSUMCRC32_OFFSET UNITYSDK_OFFSET(0xD72C5C0)
#define AMAZON_S3_MODEL_PARTETAG_GET_CHECKSUMCRC64NVME_OFFSET UNITYSDK_OFFSET(0xD72C440)
#define AMAZON_S3_MODEL_PARTETAG_GET_CHECKSUMSHA1_OFFSET UNITYSDK_OFFSET(0xD72C5A0)
#define AMAZON_S3_MODEL_PARTETAG_GET_CHECKSUMSHA256_OFFSET UNITYSDK_OFFSET(0xD72C4B0)
#define AMAZON_S3_MODEL_PARTETAG_GET_ETAG_OFFSET UNITYSDK_OFFSET(0xD72C540)
#define AMAZON_S3_MODEL_PARTETAG_GET_PARTNUMBER_OFFSET UNITYSDK_OFFSET(0xD72C430)
#define AMAZON_S3_MODEL_PARTETAG_ISSETCHECKSUMCRC32C_OFFSET UNITYSDK_OFFSET(0xD72C5B0)
#define AMAZON_S3_MODEL_PARTETAG_ISSETCHECKSUMCRC32_OFFSET UNITYSDK_OFFSET(0xD72C530)
#define AMAZON_S3_MODEL_PARTETAG_ISSETCHECKSUMCRC64NVME_OFFSET UNITYSDK_OFFSET(0xD72C400)
#define AMAZON_S3_MODEL_PARTETAG_ISSETCHECKSUMSHA1_OFFSET UNITYSDK_OFFSET(0xD72C4E0)
#define AMAZON_S3_MODEL_PARTETAG_ISSETCHECKSUMSHA256_OFFSET UNITYSDK_OFFSET(0xD72C5D0)
#define AMAZON_S3_MODEL_PARTETAG_ISSETETAG_OFFSET UNITYSDK_OFFSET(0xD72C5F0)
#define AMAZON_S3_MODEL_PARTETAG_ISSETPARTNUMBER_OFFSET UNITYSDK_OFFSET(0xD72C3F0)
#define AMAZON_S3_MODEL_PARTETAG_SET_CHECKSUMCRC32C_OFFSET UNITYSDK_OFFSET(0xD72C4F0)
#define AMAZON_S3_MODEL_PARTETAG_SET_CHECKSUMCRC32_OFFSET UNITYSDK_OFFSET(0xD72C410)
#define AMAZON_S3_MODEL_PARTETAG_SET_CHECKSUMCRC64NVME_OFFSET UNITYSDK_OFFSET(0xD72C4C0)
#define AMAZON_S3_MODEL_PARTETAG_SET_CHECKSUMSHA1_OFFSET UNITYSDK_OFFSET(0xD72C5E0)
#define AMAZON_S3_MODEL_PARTETAG_SET_CHECKSUMSHA256_OFFSET UNITYSDK_OFFSET(0xD72C590)
#define AMAZON_S3_MODEL_PARTETAG_SET_ETAG_OFFSET UNITYSDK_OFFSET(0xD72C4D0)
#define AMAZON_S3_MODEL_PARTETAG_SET_PARTNUMBER_OFFSET UNITYSDK_OFFSET(0xD72C420)
#define AMAZON_S3_MODEL_PARTETAG__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD72C3C0)
#define AMAZON_S3_MODEL_PARTETAG__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD72C450)
#define AMAZON_S3_MODEL_PARTETAG__CTOR_3_OFFSET UNITYSDK_OFFSET(0xD72C500)
#define AMAZON_S3_MODEL_PARTETAG__CTOR_4_OFFSET UNITYSDK_OFFSET(0xD72C550)
#define AMAZON_S3_MODEL_PARTETAG__CTOR_5_OFFSET UNITYSDK_OFFSET(0xD711720)
#define AMAZON_S3_MODEL_PARTETAG__CTOR_OFFSET UNITYSDK_OFFSET(0xD72C360)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PartETag_TypeDefinitionIndex = 53437;

	class PartETag : public ::System::Object
	{
	public:
		::System::String* _checksumSHA1; // 0x10
		::System::String* eTag; // 0x18
		::System::String* _checksumSHA256; // 0x20
		::System::String* _checksumCRC64NVME; // 0x28
		::System::String* _checksumCRC32C; // 0x30
		::System::String* _checksumCRC32; // 0x38
		::System::Nullable_1<::System::Int32> partNumber; // 0x40

		::System::Void _ctor(::Amazon::S3::Model::UploadPartResponse* FD20ED2E1299D3F5, ::System::Boolean B99A83AC883A65F8)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::UploadPartResponse*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTETAG__CTOR_OFFSET))(this, FD20ED2E1299D3F5, B99A83AC883A65F8);
		}

		::System::Void _ctor_1(::Amazon::S3::Model::UploadPartResponse* FD20ED2E1299D3F5)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::UploadPartResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTETAG__CTOR_1_OFFSET))(this, FD20ED2E1299D3F5);
		}

		::System::Void _ctor_2(::Amazon::S3::Model::CopyPartResponse* A11F6FED0D45844B, ::System::Boolean B99A83AC883A65F8)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::CopyPartResponse*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTETAG__CTOR_2_OFFSET))(this, A11F6FED0D45844B, B99A83AC883A65F8);
		}

		::System::Void _ctor_3(::Amazon::S3::Model::CopyPartResponse* A11F6FED0D45844B)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::CopyPartResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTETAG__CTOR_3_OFFSET))(this, A11F6FED0D45844B);
		}

		::System::Void _ctor_4(::System::Int32 A7EFFD6A8369F657, ::System::String* F1B22DFEC6D9817C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTETAG__CTOR_4_OFFSET))(this, A7EFFD6A8369F657, F1B22DFEC6D9817C);
		}

		::System::Void _ctor_5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTETAG__CTOR_5_OFFSET))(this);
		}

		::System::Boolean IsSetPartNumber()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTETAG_ISSETPARTNUMBER_OFFSET))(this);
		}

		::System::Boolean IsSetChecksumCRC64NVME()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTETAG_ISSETCHECKSUMCRC64NVME_OFFSET))(this);
		}

		::System::Void set_ChecksumCRC32(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTETAG_SET_CHECKSUMCRC32_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PartNumber(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTETAG_SET_PARTNUMBER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_PartNumber()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTETAG_GET_PARTNUMBER_OFFSET))(this);
		}

		::System::String* get_ChecksumCRC64NVME()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTETAG_GET_CHECKSUMCRC64NVME_OFFSET))(this);
		}

		::System::String* get_ChecksumSHA256()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTETAG_GET_CHECKSUMSHA256_OFFSET))(this);
		}

		::System::Void set_ChecksumCRC64NVME(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTETAG_SET_CHECKSUMCRC64NVME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ETag(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTETAG_SET_ETAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetChecksumSHA1()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTETAG_ISSETCHECKSUMSHA1_OFFSET))(this);
		}

		::System::Void set_ChecksumCRC32C(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTETAG_SET_CHECKSUMCRC32C_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetChecksumCRC32()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTETAG_ISSETCHECKSUMCRC32_OFFSET))(this);
		}

		::System::String* get_ETag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTETAG_GET_ETAG_OFFSET))(this);
		}

		::System::Int32 CompareTo(::Amazon::S3::Model::PartETag* EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::Amazon::S3::Model::PartETag*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTETAG_COMPARETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ChecksumSHA256(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTETAG_SET_CHECKSUMSHA256_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ChecksumSHA1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTETAG_GET_CHECKSUMSHA1_OFFSET))(this);
		}

		::System::Boolean IsSetChecksumCRC32C()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTETAG_ISSETCHECKSUMCRC32C_OFFSET))(this);
		}

		::System::String* get_ChecksumCRC32()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTETAG_GET_CHECKSUMCRC32_OFFSET))(this);
		}

		::System::Boolean IsSetChecksumSHA256()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTETAG_ISSETCHECKSUMSHA256_OFFSET))(this);
		}

		::System::Void set_ChecksumSHA1(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTETAG_SET_CHECKSUMSHA1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetETag()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTETAG_ISSETETAG_OFFSET))(this);
		}

		::System::String* get_ChecksumCRC32C()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTETAG_GET_CHECKSUMCRC32C_OFFSET))(this);
		}
	};
}
