#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNCAJPKKGHO;
namespace System { template <typename T1, typename T2> class Func_2; }

#define EBFGKCHGPNP___C_ENNJMMIOMPO_OFFSET UNITYSDK_OFFSET(0x19F1EE80)
#define EBFGKCHGPNP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19F1EE30)
#define EBFGKCHGPNP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19F1EE70)

inline static constexpr unsigned int EBFGKCHGPNP___c_TypeDefinitionIndex = 50086;

class EBFGKCHGPNP___c : public ::System::Object
{
public:
	static ::System::Func_2<::FNCAJPKKGHO*, ::System::Boolean>** StaticGet___9__2_1()
	{
		return (::System::Func_2<::FNCAJPKKGHO*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(EBFGKCHGPNP___c_TypeDefinitionIndex)->GetStaticField(0x50570);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EBFGKCHGPNP___c_TypeDefinitionIndex)->GetStaticField(0x50578);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EBFGKCHGPNP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBFGKCHGPNP___C__CTOR_OFFSET))(this);
	}

	::System::Boolean ENNJMMIOMPO(::FNCAJPKKGHO* OHGGEFKPFAG)
	{
		return ((::System::Boolean(*)(::PVOID, ::FNCAJPKKGHO*))((::PBYTE)hIl2Cpp + EBFGKCHGPNP___C_ENNJMMIOMPO_OFFSET))(this, OHGGEFKPFAG);
	}
};
