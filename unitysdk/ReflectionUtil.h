#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Enum; }
namespace System { class String; }
namespace System::Reflection { class Assembly; }

#define REFLECTIONUTIL_GETASSEMBLY_OFFSET UNITYSDK_OFFSET(0x7EB0A90)
#define REFLECTIONUTIL_GETDESCRIPTION_OFFSET UNITYSDK_OFFSET(0x7EB0750)

inline static constexpr unsigned int ReflectionUtil_TypeDefinitionIndex = 27625;

class ReflectionUtil : public ::System::Object
{
public:
	// static const ::System::Reflection::BindingFlags BindingFlagsAll = 0x3034; // 0x0

	static ::System::String* GetDescription(::System::Enum* E195662459BB85EA)
	{
		return ((::System::String*(*)(::System::Enum*))((::PBYTE)hIl2Cpp + REFLECTIONUTIL_GETDESCRIPTION_OFFSET))(E195662459BB85EA);
	}

	static ::System::Reflection::Assembly* GetAssembly(::System::String* FD2864F224645FB8)
	{
		return ((::System::Reflection::Assembly*(*)(::System::String*))((::PBYTE)hIl2Cpp + REFLECTIONUTIL_GETASSEMBLY_OFFSET))(FD2864F224645FB8);
	}
};
