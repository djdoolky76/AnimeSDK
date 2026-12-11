#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Linq/LineInfoAnnotation.h"

#define SYSTEM_XML_LINQ_LINEINFOENDELEMENTANNOTATION__CTOR_OFFSET UNITYSDK_OFFSET(0x14855EC0)

namespace System::Xml::Linq
{
	inline static constexpr unsigned int LineInfoEndElementAnnotation_TypeDefinitionIndex = 60834;

	class LineInfoEndElementAnnotation : public ::System::Xml::Linq::LineInfoAnnotation
	{
	public:
		::System::Void _ctor(::System::Int32 EB0DAE725B00DFBB, ::System::Int32 B97D5671456AD104)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_LINEINFOENDELEMENTANNOTATION__CTOR_OFFSET))(this, EB0DAE725B00DFBB, B97D5671456AD104);
		}
	};
}
