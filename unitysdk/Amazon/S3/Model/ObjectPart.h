#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_OBJECTPART_GET_CHECKSUMCRC32C_OFFSET UNITYSDK_OFFSET(0xD74E9C0)
#define AMAZON_S3_MODEL_OBJECTPART_GET_CHECKSUMCRC32_OFFSET UNITYSDK_OFFSET(0xD74EA50)
#define AMAZON_S3_MODEL_OBJECTPART_GET_CHECKSUMCRC64NVME_OFFSET UNITYSDK_OFFSET(0xD74EA60)
#define AMAZON_S3_MODEL_OBJECTPART_GET_CHECKSUMSHA1_OFFSET UNITYSDK_OFFSET(0xD74EAA0)
#define AMAZON_S3_MODEL_OBJECTPART_GET_CHECKSUMSHA256_OFFSET UNITYSDK_OFFSET(0xD74EAB0)
#define AMAZON_S3_MODEL_OBJECTPART_GET_PARTNUMBER_OFFSET UNITYSDK_OFFSET(0xD74EA40)
#define AMAZON_S3_MODEL_OBJECTPART_GET_SIZE_OFFSET UNITYSDK_OFFSET(0xD74EAC0)
#define AMAZON_S3_MODEL_OBJECTPART_ISSETCHECKSUMCRC32C_OFFSET UNITYSDK_OFFSET(0xD74EA10)
#define AMAZON_S3_MODEL_OBJECTPART_ISSETCHECKSUMCRC32_OFFSET UNITYSDK_OFFSET(0xD74E9D0)
#define AMAZON_S3_MODEL_OBJECTPART_ISSETCHECKSUMCRC64NVME_OFFSET UNITYSDK_OFFSET(0xD74EA30)
#define AMAZON_S3_MODEL_OBJECTPART_ISSETCHECKSUMSHA1_OFFSET UNITYSDK_OFFSET(0xD74EA00)
#define AMAZON_S3_MODEL_OBJECTPART_ISSETCHECKSUMSHA256_OFFSET UNITYSDK_OFFSET(0xD74EA70)
#define AMAZON_S3_MODEL_OBJECTPART_ISSETPARTNUMBER_OFFSET UNITYSDK_OFFSET(0xD74E980)
#define AMAZON_S3_MODEL_OBJECTPART_ISSETSIZE_OFFSET UNITYSDK_OFFSET(0xD74E9B0)
#define AMAZON_S3_MODEL_OBJECTPART_SET_CHECKSUMCRC32C_OFFSET UNITYSDK_OFFSET(0xD74EAE0)
#define AMAZON_S3_MODEL_OBJECTPART_SET_CHECKSUMCRC32_OFFSET UNITYSDK_OFFSET(0xD74E9A0)
#define AMAZON_S3_MODEL_OBJECTPART_SET_CHECKSUMCRC64NVME_OFFSET UNITYSDK_OFFSET(0xD74E990)
#define AMAZON_S3_MODEL_OBJECTPART_SET_CHECKSUMSHA1_OFFSET UNITYSDK_OFFSET(0xD74EA90)
#define AMAZON_S3_MODEL_OBJECTPART_SET_CHECKSUMSHA256_OFFSET UNITYSDK_OFFSET(0xD74EAD0)
#define AMAZON_S3_MODEL_OBJECTPART_SET_PARTNUMBER_OFFSET UNITYSDK_OFFSET(0xD74EA20)
#define AMAZON_S3_MODEL_OBJECTPART_SET_SIZE_OFFSET UNITYSDK_OFFSET(0xD74E9E0)
#define AMAZON_S3_MODEL_OBJECTPART__CTOR_OFFSET UNITYSDK_OFFSET(0xD74EA80)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ObjectPart_TypeDefinitionIndex = 53495;

	class ObjectPart : public ::System::Object
	{
	public:
		::System::String* _checksumCRC32C; // 0x10
		::System::String* _checksumCRC32; // 0x18
		::System::String* _checksumSHA1; // 0x20
		::System::String* _checksumSHA256; // 0x28
		::System::String* _checksumCRC64NVME; // 0x30
		::System::Nullable_1<::System::Int32> _partNumber; // 0x38
		::System::Nullable_1<::System::Int64> _size; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTPART__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetPartNumber()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTPART_ISSETPARTNUMBER_OFFSET))(this);
		}

		::System::Void set_ChecksumCRC64NVME(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTPART_SET_CHECKSUMCRC64NVME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ChecksumCRC32(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTPART_SET_CHECKSUMCRC32_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetSize()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTPART_ISSETSIZE_OFFSET))(this);
		}

		::System::String* get_ChecksumCRC32C()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTPART_GET_CHECKSUMCRC32C_OFFSET))(this);
		}

		::System::Boolean IsSetChecksumCRC32()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTPART_ISSETCHECKSUMCRC32_OFFSET))(this);
		}

		::System::Void set_Size(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTPART_SET_SIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetChecksumSHA1()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTPART_ISSETCHECKSUMSHA1_OFFSET))(this);
		}

		::System::Boolean IsSetChecksumCRC32C()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTPART_ISSETCHECKSUMCRC32C_OFFSET))(this);
		}

		::System::Void set_PartNumber(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTPART_SET_PARTNUMBER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetChecksumCRC64NVME()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTPART_ISSETCHECKSUMCRC64NVME_OFFSET))(this);
		}

		::System::Int32 get_PartNumber()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTPART_GET_PARTNUMBER_OFFSET))(this);
		}

		::System::String* get_ChecksumCRC32()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTPART_GET_CHECKSUMCRC32_OFFSET))(this);
		}

		::System::String* get_ChecksumCRC64NVME()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTPART_GET_CHECKSUMCRC64NVME_OFFSET))(this);
		}

		::System::Boolean IsSetChecksumSHA256()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTPART_ISSETCHECKSUMSHA256_OFFSET))(this);
		}

		::System::Void set_ChecksumSHA1(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTPART_SET_CHECKSUMSHA1_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ChecksumSHA1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTPART_GET_CHECKSUMSHA1_OFFSET))(this);
		}

		::System::String* get_ChecksumSHA256()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTPART_GET_CHECKSUMSHA256_OFFSET))(this);
		}

		::System::Int64 get_Size()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTPART_GET_SIZE_OFFSET))(this);
		}

		::System::Void set_ChecksumSHA256(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTPART_SET_CHECKSUMSHA256_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ChecksumCRC32C(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTPART_SET_CHECKSUMCRC32C_OFFSET))(this, E195662459BB85EA);
		}
	};
}
