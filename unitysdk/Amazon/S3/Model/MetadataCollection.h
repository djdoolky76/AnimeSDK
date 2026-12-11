#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Xml { class XmlWriter; }

#define AMAZON_S3_MODEL_METADATACOLLECTION_ADD_OFFSET UNITYSDK_OFFSET(0xD695F30)
#define AMAZON_S3_MODEL_METADATACOLLECTION_CLEAR_OFFSET UNITYSDK_OFFSET(0xD6A9A30)
#define AMAZON_S3_MODEL_METADATACOLLECTION_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xD69F4B0)
#define AMAZON_S3_MODEL_METADATACOLLECTION_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xD68CD80)
#define AMAZON_S3_MODEL_METADATACOLLECTION_GET_KEYS_OFFSET UNITYSDK_OFFSET(0xD6A98F0)
#define AMAZON_S3_MODEL_METADATACOLLECTION_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD6A9C70)
#define AMAZON_S3_MODEL_METADATACOLLECTION_SET_ITEM_OFFSET UNITYSDK_OFFSET(0xD6A9800)
#define AMAZON_S3_MODEL_METADATACOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD6A99A0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int MetadataCollection_TypeDefinitionIndex = 53049;

	class MetadataCollection : public ::System::Object
	{
	public:
		// static const ::System::String* MetaDataHeaderPrefix; // 0x0
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* values; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METADATACOLLECTION__CTOR_OFFSET))(this);
		}

		::System::Void set_Item(::System::String* E72BDBB74FF9E4A2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METADATACOLLECTION_SET_ITEM_OFFSET))(this, E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		::System::Collections::Generic::ICollection_1<::System::String*>* get_Keys()
		{
			return ((::System::Collections::Generic::ICollection_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METADATACOLLECTION_GET_KEYS_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METADATACOLLECTION_GET_COUNT_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METADATACOLLECTION_CLEAR_OFFSET))(this);
		}

		::System::Void Marshall(::System::String* B397E558C3C05361, ::System::Xml::XmlWriter* FF06656B541952F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METADATACOLLECTION_MARSHALL_OFFSET))(this, B397E558C3C05361, FF06656B541952F7);
		}

		::System::Void Add(::System::String* E72BDBB74FF9E4A2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METADATACOLLECTION_ADD_OFFSET))(this, E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		::System::String* get_Item(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METADATACOLLECTION_GET_ITEM_OFFSET))(this, E72BDBB74FF9E4A2);
		}
	};
}
