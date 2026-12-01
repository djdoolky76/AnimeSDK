#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IBDEBBPEKBI__CCTOR_OFFSET UNITYSDK_OFFSET(0x15C19520)

inline static constexpr unsigned int IBDEBBPEKBI_TypeDefinitionIndex = 75077;

class IBDEBBPEKBI : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_JMJGONJHDNJ()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(IBDEBBPEKBI_TypeDefinitionIndex)->GetStaticField(0x4B050);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IBDEBBPEKBI__CCTOR_OFFSET))();
	}
};
