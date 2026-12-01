#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define HBGJBNLNFGC___C_JAOOCMKILMN_OFFSET UNITYSDK_OFFSET(0x11737E00)
#define HBGJBNLNFGC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x11737DB0)
#define HBGJBNLNFGC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x11737DF0)

inline static constexpr unsigned int HBGJBNLNFGC___c_TypeDefinitionIndex = 47863;

class HBGJBNLNFGC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HBGJBNLNFGC___c_TypeDefinitionIndex)->GetStaticField(0x51CC0);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__6_3()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(HBGJBNLNFGC___c_TypeDefinitionIndex)->GetStaticField(0x51CC8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HBGJBNLNFGC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBGJBNLNFGC___C__CTOR_OFFSET))(this);
	}

	::System::Boolean JAOOCMKILMN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HBGJBNLNFGC___C_JAOOCMKILMN_OFFSET))(this);
	}
};
