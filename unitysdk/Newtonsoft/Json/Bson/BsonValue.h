#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/Bson/BsonToken.h"
#include "unitysdk/Newtonsoft/Json/Bson/BsonType.h"

namespace System { class Object; }

#define NEWTONSOFT_JSON_BSON_BSONVALUE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x143F7A10)
#define NEWTONSOFT_JSON_BSON_BSONVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0x143F7A00)

namespace Newtonsoft::Json::Bson
{
	inline static constexpr unsigned int BsonValue_TypeDefinitionIndex = 55366;

	class BsonValue : public ::Newtonsoft::Json::Bson::BsonToken
	{
	public:
		::System::Object* _value; // 0x18
		::Newtonsoft::Json::Bson::BsonType _type; // 0x20

		::System::Void _ctor(::System::Object* E195662459BB85EA, ::Newtonsoft::Json::Bson::BsonType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::Newtonsoft::Json::Bson::BsonType))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_BSON_BSONVALUE__CTOR_OFFSET))(this, E195662459BB85EA, F001312809ED3B48);
		}

		::Newtonsoft::Json::Bson::BsonType get_Type()
		{
			return ((::Newtonsoft::Json::Bson::BsonType(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_BSON_BSONVALUE_GET_TYPE_OFFSET))(this);
		}
	};
}
