#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NEWTONSOFT_JSON_LINQ_JTOKEN_LINEINFOANNOTATION__CTOR_OFFSET UNITYSDK_OFFSET(0x1447FA90)

namespace Newtonsoft::Json::Linq
{
	inline static constexpr unsigned int JToken_LineInfoAnnotation_TypeDefinitionIndex = 55534;

	class JToken_LineInfoAnnotation : public ::System::Object
	{
	public:
		::System::Int32 LineNumber; // 0x10
		::System::Int32 LinePosition; // 0x14

		::System::Void _ctor(::System::Int32 EB0DAE725B00DFBB, ::System::Int32 B97D5671456AD104)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JTOKEN_LINEINFOANNOTATION__CTOR_OFFSET))(this, EB0DAE725B00DFBB, B97D5671456AD104);
		}
	};
}
