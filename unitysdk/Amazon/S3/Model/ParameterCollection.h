#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }

#define AMAZON_S3_MODEL_PARAMETERCOLLECTION_ADD_OFFSET UNITYSDK_OFFSET(0xD784CC0)
#define AMAZON_S3_MODEL_PARAMETERCOLLECTION_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xD784B10)
#define AMAZON_S3_MODEL_PARAMETERCOLLECTION_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xD784BC0)
#define AMAZON_S3_MODEL_PARAMETERCOLLECTION_GET_KEYS_OFFSET UNITYSDK_OFFSET(0xD784970)
#define AMAZON_S3_MODEL_PARAMETERCOLLECTION_SET_ITEM_OFFSET UNITYSDK_OFFSET(0xD784A20)
#define AMAZON_S3_MODEL_PARAMETERCOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD781340)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ParameterCollection_TypeDefinitionIndex = 53682;

	class ParameterCollection : public ::System::Object
	{
	public:
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* values; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARAMETERCOLLECTION__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::ICollection_1<::System::String*>* get_Keys()
		{
			return ((::System::Collections::Generic::ICollection_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARAMETERCOLLECTION_GET_KEYS_OFFSET))(this);
		}

		::System::Void set_Item(::System::String* E72BDBB74FF9E4A2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARAMETERCOLLECTION_SET_ITEM_OFFSET))(this, E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARAMETERCOLLECTION_GET_COUNT_OFFSET))(this);
		}

		::System::String* get_Item(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARAMETERCOLLECTION_GET_ITEM_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void Add(::System::String* E72BDBB74FF9E4A2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARAMETERCOLLECTION_ADD_OFFSET))(this, E72BDBB74FF9E4A2, E195662459BB85EA);
		}
	};
}
