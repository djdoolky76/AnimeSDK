#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/TransferProgressArgs.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_WRITEOBJECTPROGRESSARGS_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD73CED0)
#define AMAZON_S3_MODEL_WRITEOBJECTPROGRESSARGS_GET_FILEPATH_OFFSET UNITYSDK_OFFSET(0xD73CEC0)
#define AMAZON_S3_MODEL_WRITEOBJECTPROGRESSARGS_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0xD73CEA0)
#define AMAZON_S3_MODEL_WRITEOBJECTPROGRESSARGS_GET_KEY_OFFSET UNITYSDK_OFFSET(0xD73CDB0)
#define AMAZON_S3_MODEL_WRITEOBJECTPROGRESSARGS_GET_VERSIONID_OFFSET UNITYSDK_OFFSET(0xD73CE70)
#define AMAZON_S3_MODEL_WRITEOBJECTPROGRESSARGS_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD73CDC0)
#define AMAZON_S3_MODEL_WRITEOBJECTPROGRESSARGS_SET_FILEPATH_OFFSET UNITYSDK_OFFSET(0xD73CEB0)
#define AMAZON_S3_MODEL_WRITEOBJECTPROGRESSARGS_SET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0xD73CE80)
#define AMAZON_S3_MODEL_WRITEOBJECTPROGRESSARGS_SET_KEY_OFFSET UNITYSDK_OFFSET(0xD73CE90)
#define AMAZON_S3_MODEL_WRITEOBJECTPROGRESSARGS_SET_VERSIONID_OFFSET UNITYSDK_OFFSET(0xD73CE60)
#define AMAZON_S3_MODEL_WRITEOBJECTPROGRESSARGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD73CEE0)
#define AMAZON_S3_MODEL_WRITEOBJECTPROGRESSARGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD73CDD0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int WriteObjectProgressArgs_TypeDefinitionIndex = 53459;

	class WriteObjectProgressArgs : public ::Amazon::S3::Model::TransferProgressArgs
	{
	public:
		::System::String* _FilePath_k__BackingField; // 0x28
		::System::String* _VersionId_k__BackingField; // 0x30
		::System::String* _BucketName_k__BackingField; // 0x38
		::System::String* _Key_k__BackingField; // 0x40
		::System::Boolean _IsCompleted_k__BackingField; // 0x48

		::System::Void _ctor(::System::String* B6DEB5B9BB547BF8, ::System::String* A4976DFCF4542F84, ::System::String* E3BC051462641A6A, ::System::Int64 B2869848CA769E7E, ::System::Int64 E5528F6C8ED6D6EF, ::System::Int64 EE7D43BC5EA4C344, ::System::Boolean F2CD5479652AE2A5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Int64, ::System::Int64, ::System::Int64, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_WRITEOBJECTPROGRESSARGS__CTOR_OFFSET))(this, B6DEB5B9BB547BF8, A4976DFCF4542F84, E3BC051462641A6A, B2869848CA769E7E, E5528F6C8ED6D6EF, EE7D43BC5EA4C344, F2CD5479652AE2A5);
		}

		::System::Void _ctor_1(::System::String* B6DEB5B9BB547BF8, ::System::String* A4976DFCF4542F84, ::System::String* F70FDBCF6787E861, ::System::String* E3BC051462641A6A, ::System::Int64 B2869848CA769E7E, ::System::Int64 E5528F6C8ED6D6EF, ::System::Int64 EE7D43BC5EA4C344, ::System::Boolean F2CD5479652AE2A5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int64, ::System::Int64, ::System::Int64, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_WRITEOBJECTPROGRESSARGS__CTOR_1_OFFSET))(this, B6DEB5B9BB547BF8, A4976DFCF4542F84, F70FDBCF6787E861, E3BC051462641A6A, B2869848CA769E7E, E5528F6C8ED6D6EF, EE7D43BC5EA4C344, F2CD5479652AE2A5);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_WRITEOBJECTPROGRESSARGS_GET_KEY_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_WRITEOBJECTPROGRESSARGS_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_VersionId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_WRITEOBJECTPROGRESSARGS_SET_VERSIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_VersionId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_WRITEOBJECTPROGRESSARGS_GET_VERSIONID_OFFSET))(this);
		}

		::System::Void set_IsCompleted(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_WRITEOBJECTPROGRESSARGS_SET_ISCOMPLETED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Key(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_WRITEOBJECTPROGRESSARGS_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsCompleted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_WRITEOBJECTPROGRESSARGS_GET_ISCOMPLETED_OFFSET))(this);
		}

		::System::Void set_FilePath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_WRITEOBJECTPROGRESSARGS_SET_FILEPATH_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_FilePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_WRITEOBJECTPROGRESSARGS_GET_FILEPATH_OFFSET))(this);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_WRITEOBJECTPROGRESSARGS_GET_BUCKETNAME_OFFSET))(this);
		}
	};
}
