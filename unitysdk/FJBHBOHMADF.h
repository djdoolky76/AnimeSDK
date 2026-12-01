#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FJBHBOHMADF_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x17BA73B0)

inline static constexpr unsigned int FJBHBOHMADF_TypeDefinitionIndex = 81765;

class FJBHBOHMADF : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_CPCAKPCEIHF()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FJBHBOHMADF_TypeDefinitionIndex)->GetStaticField(0x12430);
	}

	static ::System::Int32 FMPEKGHEDAM()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + FJBHBOHMADF_FMPEKGHEDAM_OFFSET))();
	}
};
