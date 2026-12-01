#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define NPDMMAPGLNP___C_ABMBAFIAHFL_OFFSET UNITYSDK_OFFSET(0x14CF7FE0)
#define NPDMMAPGLNP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CF7F90)
#define NPDMMAPGLNP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14CF7FD0)

inline static constexpr unsigned int NPDMMAPGLNP___c_TypeDefinitionIndex = 72302;

class NPDMMAPGLNP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NPDMMAPGLNP___c_TypeDefinitionIndex)->GetStaticField(0x385A0);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__8_8()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NPDMMAPGLNP___c_TypeDefinitionIndex)->GetStaticField(0x385A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPDMMAPGLNP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPDMMAPGLNP___C__CTOR_OFFSET))(this);
	}

	::System::Boolean ABMBAFIAHFL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPDMMAPGLNP___C_ABMBAFIAHFL_OFFSET))(this);
	}
};
