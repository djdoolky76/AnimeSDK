#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/PartETag.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Nullable_1.h"

#define AMAZON_S3_MODEL_PARTDETAIL_GET_LASTMODIFIED_OFFSET UNITYSDK_OFFSET(0xD7116F0)
#define AMAZON_S3_MODEL_PARTDETAIL_GET_SIZE_OFFSET UNITYSDK_OFFSET(0xD711750)
#define AMAZON_S3_MODEL_PARTDETAIL_ISLASTMODIFIED_OFFSET UNITYSDK_OFFSET(0xD711700)
#define AMAZON_S3_MODEL_PARTDETAIL_ISSIZE_OFFSET UNITYSDK_OFFSET(0xD7116E0)
#define AMAZON_S3_MODEL_PARTDETAIL_SET_LASTMODIFIED_OFFSET UNITYSDK_OFFSET(0xD711760)
#define AMAZON_S3_MODEL_PARTDETAIL_SET_SIZE_OFFSET UNITYSDK_OFFSET(0xD711730)
#define AMAZON_S3_MODEL_PARTDETAIL__CTOR_OFFSET UNITYSDK_OFFSET(0xD711710)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PartDetail_TypeDefinitionIndex = 53355;

	class PartDetail : public ::Amazon::S3::Model::PartETag
	{
	public:
		::System::Nullable_1<::System::DateTime> lastModified; // 0x48
		::System::Byte _padding0[0x8];
		::System::Nullable_1<::System::Int64> size; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTDETAIL__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSize()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTDETAIL_ISSIZE_OFFSET))(this);
		}

		::System::DateTime get_LastModified()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTDETAIL_GET_LASTMODIFIED_OFFSET))(this);
		}

		::System::Boolean IsLastModified()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTDETAIL_ISLASTMODIFIED_OFFSET))(this);
		}

		::System::Void set_Size(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTDETAIL_SET_SIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_Size()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTDETAIL_GET_SIZE_OFFSET))(this);
		}

		::System::Void set_LastModified(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTDETAIL_SET_LASTMODIFIED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
