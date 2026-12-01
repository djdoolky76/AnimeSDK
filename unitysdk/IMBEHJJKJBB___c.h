#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LGOAHHGKCEJ;
namespace System { template <typename T> class Action_1; }

#define IMBEHJJKJBB___C_DAJJEAPELGJ_OFFSET UNITYSDK_OFFSET(0x165A2D30)
#define IMBEHJJKJBB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x165A2CE0)
#define IMBEHJJKJBB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x165A2D20)

inline static constexpr unsigned int IMBEHJJKJBB___c_TypeDefinitionIndex = 75995;

class IMBEHJJKJBB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IMBEHJJKJBB___c_TypeDefinitionIndex)->GetStaticField(0x46950);
	}
	static ::System::Action_1<::LGOAHHGKCEJ*>** StaticGet___9__26_0()
	{
		return (::System::Action_1<::LGOAHHGKCEJ*>**)Il2CppClass::FromTypeDefinitionIndex(IMBEHJJKJBB___c_TypeDefinitionIndex)->GetStaticField(0x46958);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IMBEHJJKJBB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBEHJJKJBB___C__CTOR_OFFSET))(this);
	}

	::System::Void DAJJEAPELGJ(::LGOAHHGKCEJ* LCENGMHANPK)
	{
		return ((::System::Void(*)(::PVOID, ::LGOAHHGKCEJ*))((::PBYTE)hIl2Cpp + IMBEHJJKJBB___C_DAJJEAPELGJ_OFFSET))(this, LCENGMHANPK);
	}
};
