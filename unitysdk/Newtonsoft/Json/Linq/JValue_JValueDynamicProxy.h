#pragma once
#include "unitysdk/unitysdk.h"

namespace Newtonsoft::Json::Linq { class JValue; }
namespace System { class Object; }
namespace System::Dynamic { class BinaryOperationBinder; }
namespace System::Dynamic { class ConvertBinder; }

#define NEWTONSOFT_JSON_LINQ_JVALUE_JVALUEDYNAMICPROXY_TRYBINARYOPERATION_OFFSET UNITYSDK_OFFSET(0x14483670)
#define NEWTONSOFT_JSON_LINQ_JVALUE_JVALUEDYNAMICPROXY_TRYCONVERT_OFFSET UNITYSDK_OFFSET(0x14483580)
#define NEWTONSOFT_JSON_LINQ_JVALUE_JVALUEDYNAMICPROXY__CTOR_OFFSET UNITYSDK_OFFSET(0x14481EC0)

namespace Newtonsoft::Json::Linq
{
	inline static constexpr unsigned int JValue_JValueDynamicProxy_TypeDefinitionIndex = 55544;

	class JValue_JValueDynamicProxy
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_JVALUEDYNAMICPROXY__CTOR_OFFSET))(this);
		}

		::System::Boolean TryConvert(::Newtonsoft::Json::Linq::JValue* F8485DE5DDA91C0A, ::System::Dynamic::ConvertBinder* F1A182D74335DC43, ::System::Object*& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::Newtonsoft::Json::Linq::JValue*, ::System::Dynamic::ConvertBinder*, ::System::Object*&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_JVALUEDYNAMICPROXY_TRYCONVERT_OFFSET))(this, F8485DE5DDA91C0A, F1A182D74335DC43, EA4F97DD668BF1E6);
		}

		::System::Boolean TryBinaryOperation(::Newtonsoft::Json::Linq::JValue* F8485DE5DDA91C0A, ::System::Dynamic::BinaryOperationBinder* F1A182D74335DC43, ::System::Object* EE977A3E50412A09, ::System::Object*& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::Newtonsoft::Json::Linq::JValue*, ::System::Dynamic::BinaryOperationBinder*, ::System::Object*, ::System::Object*&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_JVALUEDYNAMICPROXY_TRYBINARYOPERATION_OFFSET))(this, F8485DE5DDA91C0A, F1A182D74335DC43, EE977A3E50412A09, EA4F97DD668BF1E6);
		}
	};
}
