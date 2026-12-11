#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/Linq/JValue.h"

namespace Newtonsoft::Json { class JsonReader; }
namespace Newtonsoft::Json::Linq { class JToken; }
namespace Newtonsoft::Json::Linq { class JsonCloneSettings; }
namespace System { class Object; }

#define NEWTONSOFT_JSON_LINQ_JRAW_CLONETOKEN_OFFSET UNITYSDK_OFFSET(0x1446E740)
#define NEWTONSOFT_JSON_LINQ_JRAW_CREATE_OFFSET UNITYSDK_OFFSET(0x14423BC0)
#define NEWTONSOFT_JSON_LINQ_JRAW__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14407A90)
#define NEWTONSOFT_JSON_LINQ_JRAW__CTOR_OFFSET UNITYSDK_OFFSET(0x1446E780)

namespace Newtonsoft::Json::Linq
{
	inline static constexpr unsigned int JRaw_TypeDefinitionIndex = 55512;

	class JRaw : public ::Newtonsoft::Json::Linq::JValue
	{
	public:
		::System::Void _ctor(::Newtonsoft::Json::Linq::JRaw* EA7DFFDE8620248D, ::Newtonsoft::Json::Linq::JsonCloneSettings* A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::Linq::JRaw*, ::Newtonsoft::Json::Linq::JsonCloneSettings*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JRAW__CTOR_OFFSET))(this, EA7DFFDE8620248D, A2EE92131F221271);
		}

		::System::Void _ctor_1(::System::Object* ADBE79AED8976DB3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JRAW__CTOR_1_OFFSET))(this, ADBE79AED8976DB3);
		}

		::Newtonsoft::Json::Linq::JToken* CloneToken(::Newtonsoft::Json::Linq::JsonCloneSettings* A2EE92131F221271)
		{
			return ((::Newtonsoft::Json::Linq::JToken*(*)(::PVOID, ::Newtonsoft::Json::Linq::JsonCloneSettings*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JRAW_CLONETOKEN_OFFSET))(this, A2EE92131F221271);
		}

		static ::Newtonsoft::Json::Linq::JRaw* Create(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720)
		{
			return ((::Newtonsoft::Json::Linq::JRaw*(*)(::Newtonsoft::Json::JsonReader*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JRAW_CREATE_OFFSET))(E7463CBF5EA2F720);
		}
	};
}
