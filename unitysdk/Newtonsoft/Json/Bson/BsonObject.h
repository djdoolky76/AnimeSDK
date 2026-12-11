#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/Bson/BsonToken.h"
#include "unitysdk/Newtonsoft/Json/Bson/BsonType.h"

namespace Newtonsoft::Json::Bson { class BsonProperty; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NEWTONSOFT_JSON_BSON_BSONOBJECT_ADD_OFFSET UNITYSDK_OFFSET(0x1442D790)
#define NEWTONSOFT_JSON_BSON_BSONOBJECT_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x1442D890)

namespace Newtonsoft::Json::Bson
{
	inline static constexpr unsigned int BsonObject_TypeDefinitionIndex = 55478;

	class BsonObject : public ::Newtonsoft::Json::Bson::BsonToken
	{
	public:
		::System::Collections::Generic::List_1<::Newtonsoft::Json::Bson::BsonProperty*>* _children; // 0x18

		::System::Void Add(::System::String* E72BDBB74FF9E4A2, ::Newtonsoft::Json::Bson::BsonToken* A4C19CAA06F8B520)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Newtonsoft::Json::Bson::BsonToken*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_BSON_BSONOBJECT_ADD_OFFSET))(this, E72BDBB74FF9E4A2, A4C19CAA06F8B520);
		}

		::Newtonsoft::Json::Bson::BsonType get_Type()
		{
			return ((::Newtonsoft::Json::Bson::BsonType(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_BSON_BSONOBJECT_GET_TYPE_OFFSET))(this);
		}
	};
}
