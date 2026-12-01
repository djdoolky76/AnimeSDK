#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IOIFFHNECFL__CCTOR_OFFSET UNITYSDK_OFFSET(0x15619DE0)

inline static constexpr unsigned int IOIFFHNECFL_TypeDefinitionIndex = 87077;

class IOIFFHNECFL : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_HBNOMHDCMBF()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(IOIFFHNECFL_TypeDefinitionIndex)->GetStaticField(0x3AEA0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IOIFFHNECFL__CCTOR_OFFSET))();
	}
};
