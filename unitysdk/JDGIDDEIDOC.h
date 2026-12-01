#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JDGIDDEIDOC__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D8C260)

inline static constexpr unsigned int JDGIDDEIDOC_TypeDefinitionIndex = 96593;

class JDGIDDEIDOC : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_AHBCHJIDFPE()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JDGIDDEIDOC_TypeDefinitionIndex)->GetStaticField(0x34420);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JDGIDDEIDOC__CCTOR_OFFSET))();
	}
};
