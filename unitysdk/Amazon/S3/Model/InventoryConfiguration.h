#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class InventoryIncludedObjectVersions; }
namespace Amazon::S3 { class InventoryOptionalField; }
namespace Amazon::S3::Model { class InventoryDestination; }
namespace Amazon::S3::Model { class InventoryFilter; }
namespace Amazon::S3::Model { class InventorySchedule; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_INVENTORYCONFIGURATION_GET_DESTINATION_OFFSET UNITYSDK_OFFSET(0xD77FFD0)
#define AMAZON_S3_MODEL_INVENTORYCONFIGURATION_GET_INCLUDEDOBJECTVERSIONS_OFFSET UNITYSDK_OFFSET(0xD77FFC0)
#define AMAZON_S3_MODEL_INVENTORYCONFIGURATION_GET_INVENTORYFILTER_OFFSET UNITYSDK_OFFSET(0xD780150)
#define AMAZON_S3_MODEL_INVENTORYCONFIGURATION_GET_INVENTORYID_OFFSET UNITYSDK_OFFSET(0xD780140)
#define AMAZON_S3_MODEL_INVENTORYCONFIGURATION_GET_INVENTORYOPTIONALFIELDS_OFFSET UNITYSDK_OFFSET(0xD77FFA0)
#define AMAZON_S3_MODEL_INVENTORYCONFIGURATION_GET_ISENABLED_OFFSET UNITYSDK_OFFSET(0xD7801D0)
#define AMAZON_S3_MODEL_INVENTORYCONFIGURATION_GET_SCHEDULE_OFFSET UNITYSDK_OFFSET(0xD780170)
#define AMAZON_S3_MODEL_INVENTORYCONFIGURATION_ISSETDESTINATION_OFFSET UNITYSDK_OFFSET(0xD77FF70)
#define AMAZON_S3_MODEL_INVENTORYCONFIGURATION_ISSETINCLUDEDOBJECTVERSIONS_OFFSET UNITYSDK_OFFSET(0xD780090)
#define AMAZON_S3_MODEL_INVENTORYCONFIGURATION_ISSETINVENTORYFILTER_OFFSET UNITYSDK_OFFSET(0xD7801C0)
#define AMAZON_S3_MODEL_INVENTORYCONFIGURATION_ISSETINVENTORYID_OFFSET UNITYSDK_OFFSET(0xD780190)
#define AMAZON_S3_MODEL_INVENTORYCONFIGURATION_ISSETINVENTORYOPTIONALFIELDS_OFFSET UNITYSDK_OFFSET(0xD77FFE0)
#define AMAZON_S3_MODEL_INVENTORYCONFIGURATION_ISSETSCHEDULE_OFFSET UNITYSDK_OFFSET(0xD77FFB0)
#define AMAZON_S3_MODEL_INVENTORYCONFIGURATION_SET_DESTINATION_OFFSET UNITYSDK_OFFSET(0xD77FF60)
#define AMAZON_S3_MODEL_INVENTORYCONFIGURATION_SET_INCLUDEDOBJECTVERSIONS_OFFSET UNITYSDK_OFFSET(0xD780160)
#define AMAZON_S3_MODEL_INVENTORYCONFIGURATION_SET_INVENTORYFILTER_OFFSET UNITYSDK_OFFSET(0xD780080)
#define AMAZON_S3_MODEL_INVENTORYCONFIGURATION_SET_INVENTORYID_OFFSET UNITYSDK_OFFSET(0xD7801B0)
#define AMAZON_S3_MODEL_INVENTORYCONFIGURATION_SET_INVENTORYOPTIONALFIELDS_OFFSET UNITYSDK_OFFSET(0xD77FF90)
#define AMAZON_S3_MODEL_INVENTORYCONFIGURATION_SET_ISENABLED_OFFSET UNITYSDK_OFFSET(0xD780180)
#define AMAZON_S3_MODEL_INVENTORYCONFIGURATION_SET_SCHEDULE_OFFSET UNITYSDK_OFFSET(0xD77FF80)
#define AMAZON_S3_MODEL_INVENTORYCONFIGURATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD74C780)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int InventoryConfiguration_TypeDefinitionIndex = 53658;

	class InventoryConfiguration : public ::System::Object
	{
	public:
		::Amazon::S3::Model::InventorySchedule* inventorySchedule; // 0x10
		::Amazon::S3::Model::InventoryDestination* inventoryDestination; // 0x18
		::System::String* inventoryId; // 0x20
		::Amazon::S3::Model::InventoryFilter* inventoryFilter; // 0x28
		::System::Collections::Generic::List_1<::Amazon::S3::InventoryOptionalField*>* inventoryOptionalFields; // 0x30
		::Amazon::S3::InventoryIncludedObjectVersions* inventoryIncludedObjectVersions; // 0x38
		::System::Boolean isEnabled; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYCONFIGURATION__CTOR_OFFSET))(this);
		}

		::System::Void set_Destination(::Amazon::S3::Model::InventoryDestination* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::InventoryDestination*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYCONFIGURATION_SET_DESTINATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetDestination()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYCONFIGURATION_ISSETDESTINATION_OFFSET))(this);
		}

		::System::Void set_Schedule(::Amazon::S3::Model::InventorySchedule* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::InventorySchedule*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYCONFIGURATION_SET_SCHEDULE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_InventoryOptionalFields(::System::Collections::Generic::List_1<::Amazon::S3::InventoryOptionalField*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::InventoryOptionalField*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYCONFIGURATION_SET_INVENTORYOPTIONALFIELDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::InventoryOptionalField*>* get_InventoryOptionalFields()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::InventoryOptionalField*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYCONFIGURATION_GET_INVENTORYOPTIONALFIELDS_OFFSET))(this);
		}

		::System::Boolean IsSetSchedule()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYCONFIGURATION_ISSETSCHEDULE_OFFSET))(this);
		}

		::Amazon::S3::InventoryIncludedObjectVersions* get_IncludedObjectVersions()
		{
			return ((::Amazon::S3::InventoryIncludedObjectVersions*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYCONFIGURATION_GET_INCLUDEDOBJECTVERSIONS_OFFSET))(this);
		}

		::Amazon::S3::Model::InventoryDestination* get_Destination()
		{
			return ((::Amazon::S3::Model::InventoryDestination*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYCONFIGURATION_GET_DESTINATION_OFFSET))(this);
		}

		::System::Boolean IsSetInventoryOptionalFields()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYCONFIGURATION_ISSETINVENTORYOPTIONALFIELDS_OFFSET))(this);
		}

		::System::Void set_InventoryFilter(::Amazon::S3::Model::InventoryFilter* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::InventoryFilter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYCONFIGURATION_SET_INVENTORYFILTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetIncludedObjectVersions()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYCONFIGURATION_ISSETINCLUDEDOBJECTVERSIONS_OFFSET))(this);
		}

		::System::String* get_InventoryId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYCONFIGURATION_GET_INVENTORYID_OFFSET))(this);
		}

		::Amazon::S3::Model::InventoryFilter* get_InventoryFilter()
		{
			return ((::Amazon::S3::Model::InventoryFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYCONFIGURATION_GET_INVENTORYFILTER_OFFSET))(this);
		}

		::System::Void set_IncludedObjectVersions(::Amazon::S3::InventoryIncludedObjectVersions* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::InventoryIncludedObjectVersions*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYCONFIGURATION_SET_INCLUDEDOBJECTVERSIONS_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::InventorySchedule* get_Schedule()
		{
			return ((::Amazon::S3::Model::InventorySchedule*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYCONFIGURATION_GET_SCHEDULE_OFFSET))(this);
		}

		::System::Void set_IsEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYCONFIGURATION_SET_ISENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetInventoryId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYCONFIGURATION_ISSETINVENTORYID_OFFSET))(this);
		}

		::System::Void set_InventoryId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYCONFIGURATION_SET_INVENTORYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetInventoryFilter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYCONFIGURATION_ISSETINVENTORYFILTER_OFFSET))(this);
		}

		::System::Boolean get_IsEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYCONFIGURATION_GET_ISENABLED_OFFSET))(this);
		}
	};
}
