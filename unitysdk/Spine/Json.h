#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::IO { class TextReader; }

#define SPINE_JSON_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x144EE300)

namespace Spine
{
	inline static constexpr unsigned int Json_TypeDefinitionIndex = 58635;

	class Json : public ::System::Object
	{
	public:
		static ::System::Object* Deserialize(::System::IO::TextReader* A2844BA7B3ADC246)
		{
			return ((::System::Object*(*)(::System::IO::TextReader*))((::PBYTE)hIl2Cpp + SPINE_JSON_DESERIALIZE_OFFSET))(A2844BA7B3ADC246);
		}
	};
}
