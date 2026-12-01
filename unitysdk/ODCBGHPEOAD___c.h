#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCKLFMEKKAP.h"
#include "unitysdk/System/Object.h"

#define ODCBGHPEOAD___C_IIIENLIEJPC_OFFSET UNITYSDK_OFFSET(0x1A9541D0)
#define ODCBGHPEOAD___C_JEDOBFONGOM_OFFSET UNITYSDK_OFFSET(0x1A9541C0)
#define ODCBGHPEOAD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A954170)
#define ODCBGHPEOAD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A9541B0)

inline static constexpr unsigned int ODCBGHPEOAD___c_TypeDefinitionIndex = 21926;

class ODCBGHPEOAD___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ODCBGHPEOAD___c_TypeDefinitionIndex)->GetStaticField(0xCF10);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ODCBGHPEOAD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCBGHPEOAD___C__CTOR_OFFSET))(this);
	}

	::System::Int32 JEDOBFONGOM(::BCKLFMEKKAP CLNKAKKJGIA)
	{
		return ((::System::Int32(*)(::PVOID, ::BCKLFMEKKAP))((::PBYTE)hIl2Cpp + ODCBGHPEOAD___C_JEDOBFONGOM_OFFSET))(this, CLNKAKKJGIA);
	}

	::BCKLFMEKKAP IIIENLIEJPC(::System::Int32 CLNKAKKJGIA)
	{
		return ((::BCKLFMEKKAP(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ODCBGHPEOAD___C_IIIENLIEJPC_OFFSET))(this, CLNKAKKJGIA);
	}
};
