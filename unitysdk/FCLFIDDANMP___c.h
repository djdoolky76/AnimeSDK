#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCBKMJIJNJC.h"
#include "unitysdk/System/Object.h"

#define FCLFIDDANMP___C_IIIENLIEJPC_OFFSET UNITYSDK_OFFSET(0x1BB5BB20)
#define FCLFIDDANMP___C_JEDOBFONGOM_OFFSET UNITYSDK_OFFSET(0x1BB5BB30)
#define FCLFIDDANMP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BB5BAD0)
#define FCLFIDDANMP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB5BB10)

inline static constexpr unsigned int FCLFIDDANMP___c_TypeDefinitionIndex = 23148;

class FCLFIDDANMP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FCLFIDDANMP___c_TypeDefinitionIndex)->GetStaticField(0x12AE0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FCLFIDDANMP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCLFIDDANMP___C__CTOR_OFFSET))(this);
	}

	::HCBKMJIJNJC IIIENLIEJPC(::System::Int32 CLNKAKKJGIA)
	{
		return ((::HCBKMJIJNJC(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FCLFIDDANMP___C_IIIENLIEJPC_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Int32 JEDOBFONGOM(::HCBKMJIJNJC CLNKAKKJGIA)
	{
		return ((::System::Int32(*)(::PVOID, ::HCBKMJIJNJC))((::PBYTE)hIl2Cpp + FCLFIDDANMP___C_JEDOBFONGOM_OFFSET))(this, CLNKAKKJGIA);
	}
};
