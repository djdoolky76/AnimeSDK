#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

namespace Newtonsoft::Json::Serialization { class ErrorContext; }
namespace System { class Object; }

#define NEWTONSOFT_JSON_SERIALIZATION_ERROREVENTARGS_GET_ERRORCONTEXT_OFFSET UNITYSDK_OFFSET(0x14488AE0)
#define NEWTONSOFT_JSON_SERIALIZATION_ERROREVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14488AF0)

namespace Newtonsoft::Json::Serialization
{
	inline static constexpr unsigned int ErrorEventArgs_TypeDefinitionIndex = 55565;

	class ErrorEventArgs : public ::System::EventArgs
	{
	public:
		::System::Object* _CurrentObject_k__BackingField; // 0x10
		::Newtonsoft::Json::Serialization::ErrorContext* _ErrorContext_k__BackingField; // 0x18

		::System::Void _ctor(::System::Object* BDB3FEE7491F94C2, ::Newtonsoft::Json::Serialization::ErrorContext* F9773D1A1390A92F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::Newtonsoft::Json::Serialization::ErrorContext*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_ERROREVENTARGS__CTOR_OFFSET))(this, BDB3FEE7491F94C2, F9773D1A1390A92F);
		}

		::Newtonsoft::Json::Serialization::ErrorContext* get_ErrorContext()
		{
			return ((::Newtonsoft::Json::Serialization::ErrorContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_ERROREVENTARGS_GET_ERRORCONTEXT_OFFSET))(this);
		}
	};
}
