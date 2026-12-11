#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class ChecksumType; }
namespace System { class String; }

#define AMAZON_S3_MODEL_CHECKSUM_GET_CHECKSUMCRC32C_OFFSET UNITYSDK_OFFSET(0xD7570E0)
#define AMAZON_S3_MODEL_CHECKSUM_GET_CHECKSUMCRC32_OFFSET UNITYSDK_OFFSET(0xD757110)
#define AMAZON_S3_MODEL_CHECKSUM_GET_CHECKSUMCRC64NVME_OFFSET UNITYSDK_OFFSET(0xD7570A0)
#define AMAZON_S3_MODEL_CHECKSUM_GET_CHECKSUMSHA1_OFFSET UNITYSDK_OFFSET(0xD757120)
#define AMAZON_S3_MODEL_CHECKSUM_GET_CHECKSUMSHA256_OFFSET UNITYSDK_OFFSET(0xD757070)
#define AMAZON_S3_MODEL_CHECKSUM_GET_CHECKSUMTYPE_OFFSET UNITYSDK_OFFSET(0xD757210)
#define AMAZON_S3_MODEL_CHECKSUM_ISSETCHECKSUMCRC32C_OFFSET UNITYSDK_OFFSET(0xD7570B0)
#define AMAZON_S3_MODEL_CHECKSUM_ISSETCHECKSUMCRC32_OFFSET UNITYSDK_OFFSET(0xD757150)
#define AMAZON_S3_MODEL_CHECKSUM_ISSETCHECKSUMCRC64NVME_OFFSET UNITYSDK_OFFSET(0xD7570F0)
#define AMAZON_S3_MODEL_CHECKSUM_ISSETCHECKSUMSHA1_OFFSET UNITYSDK_OFFSET(0xD757090)
#define AMAZON_S3_MODEL_CHECKSUM_ISSETCHECKSUMSHA256_OFFSET UNITYSDK_OFFSET(0xD757080)
#define AMAZON_S3_MODEL_CHECKSUM_ISSETCHECKSUMTYPE_OFFSET UNITYSDK_OFFSET(0xD757160)
#define AMAZON_S3_MODEL_CHECKSUM_SET_CHECKSUMCRC32C_OFFSET UNITYSDK_OFFSET(0xD757130)
#define AMAZON_S3_MODEL_CHECKSUM_SET_CHECKSUMCRC32_OFFSET UNITYSDK_OFFSET(0xD757140)
#define AMAZON_S3_MODEL_CHECKSUM_SET_CHECKSUMCRC64NVME_OFFSET UNITYSDK_OFFSET(0xD757230)
#define AMAZON_S3_MODEL_CHECKSUM_SET_CHECKSUMSHA1_OFFSET UNITYSDK_OFFSET(0xD7570D0)
#define AMAZON_S3_MODEL_CHECKSUM_SET_CHECKSUMSHA256_OFFSET UNITYSDK_OFFSET(0xD757100)
#define AMAZON_S3_MODEL_CHECKSUM_SET_CHECKSUMTYPE_OFFSET UNITYSDK_OFFSET(0xD757220)
#define AMAZON_S3_MODEL_CHECKSUM__CTOR_OFFSET UNITYSDK_OFFSET(0xD7570C0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int Checksum_TypeDefinitionIndex = 53528;

	class Checksum : public ::System::Object
	{
	public:
		::System::String* _checksumSHA256; // 0x10
		::System::String* _checksumSHA1; // 0x18
		::Amazon::S3::ChecksumType* checksumType; // 0x20
		::System::String* _checksumCRC32; // 0x28
		::System::String* _checksumCRC32C; // 0x30
		::System::String* _checksumCRC64NVME; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CHECKSUM__CTOR_OFFSET))(this);
		}

		::System::String* get_ChecksumSHA256()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CHECKSUM_GET_CHECKSUMSHA256_OFFSET))(this);
		}

		::System::Boolean IsSetChecksumSHA256()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CHECKSUM_ISSETCHECKSUMSHA256_OFFSET))(this);
		}

		::System::Boolean IsSetChecksumSHA1()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CHECKSUM_ISSETCHECKSUMSHA1_OFFSET))(this);
		}

		::System::String* get_ChecksumCRC64NVME()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CHECKSUM_GET_CHECKSUMCRC64NVME_OFFSET))(this);
		}

		::System::Boolean IsSetChecksumCRC32C()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CHECKSUM_ISSETCHECKSUMCRC32C_OFFSET))(this);
		}

		::System::Void set_ChecksumSHA1(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CHECKSUM_SET_CHECKSUMSHA1_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ChecksumCRC32C()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CHECKSUM_GET_CHECKSUMCRC32C_OFFSET))(this);
		}

		::System::Boolean IsSetChecksumCRC64NVME()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CHECKSUM_ISSETCHECKSUMCRC64NVME_OFFSET))(this);
		}

		::System::Void set_ChecksumSHA256(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CHECKSUM_SET_CHECKSUMSHA256_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ChecksumCRC32()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CHECKSUM_GET_CHECKSUMCRC32_OFFSET))(this);
		}

		::System::String* get_ChecksumSHA1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CHECKSUM_GET_CHECKSUMSHA1_OFFSET))(this);
		}

		::System::Void set_ChecksumCRC32C(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CHECKSUM_SET_CHECKSUMCRC32C_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ChecksumCRC32(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CHECKSUM_SET_CHECKSUMCRC32_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetChecksumCRC32()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CHECKSUM_ISSETCHECKSUMCRC32_OFFSET))(this);
		}

		::System::Boolean IsSetChecksumType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CHECKSUM_ISSETCHECKSUMTYPE_OFFSET))(this);
		}

		::Amazon::S3::ChecksumType* get_ChecksumType()
		{
			return ((::Amazon::S3::ChecksumType*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CHECKSUM_GET_CHECKSUMTYPE_OFFSET))(this);
		}

		::System::Void set_ChecksumType(::Amazon::S3::ChecksumType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ChecksumType*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CHECKSUM_SET_CHECKSUMTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ChecksumCRC64NVME(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CHECKSUM_SET_CHECKSUMCRC64NVME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
