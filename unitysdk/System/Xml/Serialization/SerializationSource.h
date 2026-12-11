#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }

#define SYSTEM_XML_SERIALIZATION_SERIALIZATIONSOURCE_BASEEQUALS_OFFSET UNITYSDK_OFFSET(0x1496ED60)
#define SYSTEM_XML_SERIALIZATION_SERIALIZATIONSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0x1496EEF0)

namespace System::Xml::Serialization
{
	inline static constexpr unsigned int SerializationSource_TypeDefinitionIndex = 51141;

	class SerializationSource : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Type*>* includedTypes; // 0x10
		::System::String* namspace; // 0x18
		::System::Boolean canBeGenerated; // 0x20

		::System::Void _ctor(::System::String* ED23D96145BEE0AD, ::Il2CppArray<::System::Type*>* F446EDA827168691)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_SERIALIZATIONSOURCE__CTOR_OFFSET))(this, ED23D96145BEE0AD, F446EDA827168691);
		}

		::System::Boolean BaseEquals(::System::Xml::Serialization::SerializationSource* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Serialization::SerializationSource*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_SERIALIZATIONSOURCE_BASEEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
