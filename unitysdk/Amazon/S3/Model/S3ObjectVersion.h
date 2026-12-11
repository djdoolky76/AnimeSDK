#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/S3Object.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_S3OBJECTVERSION_GET_ISDELETEMARKER_OFFSET UNITYSDK_OFFSET(0xD6D52F0)
#define AMAZON_S3_MODEL_S3OBJECTVERSION_GET_ISLATEST_OFFSET UNITYSDK_OFFSET(0xD6D5300)
#define AMAZON_S3_MODEL_S3OBJECTVERSION_GET_VERSIONID_OFFSET UNITYSDK_OFFSET(0xD6D52E0)
#define AMAZON_S3_MODEL_S3OBJECTVERSION_SET_ISDELETEMARKER_OFFSET UNITYSDK_OFFSET(0xD6D5310)
#define AMAZON_S3_MODEL_S3OBJECTVERSION_SET_ISLATEST_OFFSET UNITYSDK_OFFSET(0xD6D5170)
#define AMAZON_S3_MODEL_S3OBJECTVERSION_SET_VERSIONID_OFFSET UNITYSDK_OFFSET(0xD6D52D0)
#define AMAZON_S3_MODEL_S3OBJECTVERSION__CTOR_OFFSET UNITYSDK_OFFSET(0xD6D5180)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int S3ObjectVersion_TypeDefinitionIndex = 53251;

	class S3ObjectVersion : public ::Amazon::S3::Model::S3Object
	{
	public:
		::System::String* versionId; // 0x70
		::System::Nullable_1<::System::Boolean> isLatest; // 0x78
		::System::Boolean isDeleteMarker; // 0x7A

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECTVERSION__CTOR_OFFSET))(this);
		}

		::System::Void set_IsLatest(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECTVERSION_SET_ISLATEST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_VersionId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECTVERSION_SET_VERSIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_VersionId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECTVERSION_GET_VERSIONID_OFFSET))(this);
		}

		::System::Boolean get_IsDeleteMarker()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECTVERSION_GET_ISDELETEMARKER_OFFSET))(this);
		}

		::System::Boolean get_IsLatest()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECTVERSION_GET_ISLATEST_OFFSET))(this);
		}

		::System::Void set_IsDeleteMarker(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3OBJECTVERSION_SET_ISDELETEMARKER_OFFSET))(this, E195662459BB85EA);
		}
	};
}
