#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define AMAZON_RUNTIME_TELEMETRY_ATTRIBUTES_GET_ALLATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xD5895D0)
#define AMAZON_RUNTIME_TELEMETRY_ATTRIBUTES_GET_OFFSET UNITYSDK_OFFSET(0xD589260)
#define AMAZON_RUNTIME_TELEMETRY_ATTRIBUTES_REMOVE_OFFSET UNITYSDK_OFFSET(0xD589210)
#define AMAZON_RUNTIME_TELEMETRY_ATTRIBUTES_SET_OFFSET UNITYSDK_OFFSET(0xD589170)
#define AMAZON_RUNTIME_TELEMETRY_ATTRIBUTES__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5892A0)
#define AMAZON_RUNTIME_TELEMETRY_ATTRIBUTES__CTOR_OFFSET UNITYSDK_OFFSET(0xD5891B0)

namespace Amazon::Runtime::Telemetry
{
	inline static constexpr unsigned int Attributes_TypeDefinitionIndex = 40995;

	class Attributes : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* _attributes; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_ATTRIBUTES__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Object*>>* E03CC094BC740EE9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Object*>>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_ATTRIBUTES__CTOR_1_OFFSET))(this, E03CC094BC740EE9);
		}

		::System::Void Set(::System::String* A4976DFCF4542F84, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_ATTRIBUTES_SET_OFFSET))(this, A4976DFCF4542F84, E195662459BB85EA);
		}

		::System::Boolean Remove(::System::String* A4976DFCF4542F84)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_ATTRIBUTES_REMOVE_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Object* Get(::System::String* A4976DFCF4542F84)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_ATTRIBUTES_GET_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Object*>>* get_AllAttributes()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Object*>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_ATTRIBUTES_GET_ALLATTRIBUTES_OFFSET))(this);
		}
	};
}
