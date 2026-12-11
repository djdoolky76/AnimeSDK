#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_XML_REF_EQUAL_OFFSET UNITYSDK_OFFSET(0x149B5270)

namespace System::Xml
{
	inline static constexpr unsigned int Ref_TypeDefinitionIndex = 51245;

	class Ref : public ::System::Object
	{
	public:
		static ::System::Boolean Equal(::System::String* EC5CD1B81F3D395F, ::System::String* EA4E082E087C161A)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_REF_EQUAL_OFFSET))(EC5CD1B81F3D395F, EA4E082E087C161A);
		}
	};
}
