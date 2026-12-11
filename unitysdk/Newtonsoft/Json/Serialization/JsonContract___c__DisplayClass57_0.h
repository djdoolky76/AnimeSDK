#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System::Reflection { class MethodInfo; }

#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT___C__DISPLAYCLASS57_0__CREATESERIALIZATIONCALLBACK_B__0_OFFSET UNITYSDK_OFFSET(0x143DF590)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT___C__DISPLAYCLASS57_0__CTOR_OFFSET UNITYSDK_OFFSET(0x143DF100)

namespace Newtonsoft::Json::Serialization
{
	inline static constexpr unsigned int JsonContract___c__DisplayClass57_0_TypeDefinitionIndex = 55306;

	class JsonContract___c__DisplayClass57_0 : public ::System::Object
	{
	public:
		::System::Reflection::MethodInfo* callbackMethodInfo; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT___C__DISPLAYCLASS57_0__CTOR_OFFSET))(this);
		}

		::System::Void _CreateSerializationCallback_b__0(::System::Object* F16C4ECA8B1113D9, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT___C__DISPLAYCLASS57_0__CREATESERIALIZATIONCALLBACK_B__0_OFFSET))(this, F16C4ECA8B1113D9, EFF8DE3240CAF48C);
		}
	};
}
