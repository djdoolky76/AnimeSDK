#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class IntelligentTieringStatus; }
namespace Amazon::S3::Model { class IntelligentTieringFilter; }
namespace Amazon::S3::Model { class Tiering; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_INTELLIGENTTIERINGCONFIGURATION_GET_INTELLIGENTTIERINGFILTER_OFFSET UNITYSDK_OFFSET(0xD762880)
#define AMAZON_S3_MODEL_INTELLIGENTTIERINGCONFIGURATION_GET_INTELLIGENTTIERINGID_OFFSET UNITYSDK_OFFSET(0xD7627C0)
#define AMAZON_S3_MODEL_INTELLIGENTTIERINGCONFIGURATION_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xD7627A0)
#define AMAZON_S3_MODEL_INTELLIGENTTIERINGCONFIGURATION_GET_TIERINGS_OFFSET UNITYSDK_OFFSET(0xD762890)
#define AMAZON_S3_MODEL_INTELLIGENTTIERINGCONFIGURATION_ISSETINTELLIGENTTIERINGFILTER_OFFSET UNITYSDK_OFFSET(0xD7627B0)
#define AMAZON_S3_MODEL_INTELLIGENTTIERINGCONFIGURATION_ISSETINTELLIGENTTIERINGID_OFFSET UNITYSDK_OFFSET(0xD762760)
#define AMAZON_S3_MODEL_INTELLIGENTTIERINGCONFIGURATION_ISSETSTATUS_OFFSET UNITYSDK_OFFSET(0xD7627D0)
#define AMAZON_S3_MODEL_INTELLIGENTTIERINGCONFIGURATION_ISSETTIERINGLIST_OFFSET UNITYSDK_OFFSET(0xD762A00)
#define AMAZON_S3_MODEL_INTELLIGENTTIERINGCONFIGURATION_SET_INTELLIGENTTIERINGFILTER_OFFSET UNITYSDK_OFFSET(0xD762780)
#define AMAZON_S3_MODEL_INTELLIGENTTIERINGCONFIGURATION_SET_INTELLIGENTTIERINGID_OFFSET UNITYSDK_OFFSET(0xD7628A0)
#define AMAZON_S3_MODEL_INTELLIGENTTIERINGCONFIGURATION_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xD762790)
#define AMAZON_S3_MODEL_INTELLIGENTTIERINGCONFIGURATION_SET_TIERINGS_OFFSET UNITYSDK_OFFSET(0xD7629F0)
#define AMAZON_S3_MODEL_INTELLIGENTTIERINGCONFIGURATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD7628B0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int IntelligentTieringConfiguration_TypeDefinitionIndex = 53564;

	class IntelligentTieringConfiguration : public ::System::Object
	{
	public:
		::Amazon::S3::Model::IntelligentTieringFilter* intelligentTieringFilter; // 0x10
		::System::Collections::Generic::List_1<::Amazon::S3::Model::Tiering*>* tierings; // 0x18
		::Amazon::S3::IntelligentTieringStatus* status; // 0x20
		::System::String* intelligentTieringId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTELLIGENTTIERINGCONFIGURATION__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetIntelligentTieringId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTELLIGENTTIERINGCONFIGURATION_ISSETINTELLIGENTTIERINGID_OFFSET))(this);
		}

		::System::Void set_IntelligentTieringFilter(::Amazon::S3::Model::IntelligentTieringFilter* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::IntelligentTieringFilter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTELLIGENTTIERINGCONFIGURATION_SET_INTELLIGENTTIERINGFILTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Status(::Amazon::S3::IntelligentTieringStatus* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::IntelligentTieringStatus*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTELLIGENTTIERINGCONFIGURATION_SET_STATUS_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::IntelligentTieringStatus* get_Status()
		{
			return ((::Amazon::S3::IntelligentTieringStatus*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTELLIGENTTIERINGCONFIGURATION_GET_STATUS_OFFSET))(this);
		}

		::System::Boolean IsSetIntelligentTieringFilter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTELLIGENTTIERINGCONFIGURATION_ISSETINTELLIGENTTIERINGFILTER_OFFSET))(this);
		}

		::System::String* get_IntelligentTieringId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTELLIGENTTIERINGCONFIGURATION_GET_INTELLIGENTTIERINGID_OFFSET))(this);
		}

		::System::Boolean IsSetStatus()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTELLIGENTTIERINGCONFIGURATION_ISSETSTATUS_OFFSET))(this);
		}

		::Amazon::S3::Model::IntelligentTieringFilter* get_IntelligentTieringFilter()
		{
			return ((::Amazon::S3::Model::IntelligentTieringFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTELLIGENTTIERINGCONFIGURATION_GET_INTELLIGENTTIERINGFILTER_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::Tiering*>* get_Tierings()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::Tiering*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTELLIGENTTIERINGCONFIGURATION_GET_TIERINGS_OFFSET))(this);
		}

		::System::Void set_IntelligentTieringId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTELLIGENTTIERINGCONFIGURATION_SET_INTELLIGENTTIERINGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Tierings(::System::Collections::Generic::List_1<::Amazon::S3::Model::Tiering*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::Tiering*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTELLIGENTTIERINGCONFIGURATION_SET_TIERINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetTieringList()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTELLIGENTTIERINGCONFIGURATION_ISSETTIERINGLIST_OFFSET))(this);
		}
	};
}
