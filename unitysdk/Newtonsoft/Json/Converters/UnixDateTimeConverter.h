#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/Converters/DateTimeConverterBase.h"
#include "unitysdk/System/DateTime.h"

namespace Newtonsoft::Json { class JsonReader; }
namespace Newtonsoft::Json { class JsonSerializer; }
namespace Newtonsoft::Json { class JsonWriter; }
namespace System { class Object; }
namespace System { class Type; }

#define NEWTONSOFT_JSON_CONVERTERS_UNIXDATETIMECONVERTER_GET_ALLOWPREEPOCH_OFFSET UNITYSDK_OFFSET(0x143DF7A0)
#define NEWTONSOFT_JSON_CONVERTERS_UNIXDATETIMECONVERTER_READJSON_OFFSET UNITYSDK_OFFSET(0x143DF7B0)
#define NEWTONSOFT_JSON_CONVERTERS_UNIXDATETIMECONVERTER_SET_ALLOWPREEPOCH_OFFSET UNITYSDK_OFFSET(0x143DFE30)
#define NEWTONSOFT_JSON_CONVERTERS_UNIXDATETIMECONVERTER_WRITEJSON_OFFSET UNITYSDK_OFFSET(0x143DFBB0)
#define NEWTONSOFT_JSON_CONVERTERS_UNIXDATETIMECONVERTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x143DFE00)
#define NEWTONSOFT_JSON_CONVERTERS_UNIXDATETIMECONVERTER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x143DFDF0)
#define NEWTONSOFT_JSON_CONVERTERS_UNIXDATETIMECONVERTER__CTOR_OFFSET UNITYSDK_OFFSET(0x143DFDE0)

namespace Newtonsoft::Json::Converters
{
	inline static constexpr unsigned int UnixDateTimeConverter_TypeDefinitionIndex = 55309;

	class UnixDateTimeConverter : public ::Newtonsoft::Json::Converters::DateTimeConverterBase
	{
	public:
		static ::System::DateTime* StaticGet_UnixEpoch()
		{
			return (::System::DateTime*)Il2CppClass::FromTypeDefinitionIndex(UnixDateTimeConverter_TypeDefinitionIndex)->GetStaticField(0xA030, 1);
		}
		::System::Boolean _AllowPreEpoch_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_UNIXDATETIMECONVERTER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_UNIXDATETIMECONVERTER__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::System::Boolean B8175DF38284F21D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_UNIXDATETIMECONVERTER__CTOR_1_OFFSET))(this, B8175DF38284F21D);
		}

		::System::Boolean get_AllowPreEpoch()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_UNIXDATETIMECONVERTER_GET_ALLOWPREEPOCH_OFFSET))(this);
		}

		::System::Object* ReadJson(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::Type* EB78034AE57B0C88, ::System::Object* A5394212C9FF18F2, ::Newtonsoft::Json::JsonSerializer* EC51B32D2808D557)
		{
			return ((::System::Object*(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::System::Type*, ::System::Object*, ::Newtonsoft::Json::JsonSerializer*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_UNIXDATETIMECONVERTER_READJSON_OFFSET))(this, E7463CBF5EA2F720, EB78034AE57B0C88, A5394212C9FF18F2, EC51B32D2808D557);
		}

		::System::Void WriteJson(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::System::Object* E195662459BB85EA, ::Newtonsoft::Json::JsonSerializer* EC51B32D2808D557)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::System::Object*, ::Newtonsoft::Json::JsonSerializer*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_UNIXDATETIMECONVERTER_WRITEJSON_OFFSET))(this, B206610914361C19, E195662459BB85EA, EC51B32D2808D557);
		}

		::System::Void set_AllowPreEpoch(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_UNIXDATETIMECONVERTER_SET_ALLOWPREEPOCH_OFFSET))(this, E195662459BB85EA);
		}
	};
}
