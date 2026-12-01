#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define BBEEFDBGOBP___C_OBEMDDHHDMM_OFFSET UNITYSDK_OFFSET(0x146ED9C0)
#define BBEEFDBGOBP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x146ED970)
#define BBEEFDBGOBP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x146ED9B0)

inline static constexpr unsigned int BBEEFDBGOBP___c_TypeDefinitionIndex = 68396;

class BBEEFDBGOBP___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__14_1()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BBEEFDBGOBP___c_TypeDefinitionIndex)->GetStaticField(0x480D0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BBEEFDBGOBP___c_TypeDefinitionIndex)->GetStaticField(0x480D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBEEFDBGOBP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBEEFDBGOBP___C__CTOR_OFFSET))(this);
	}

	::System::String* OBEMDDHHDMM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBEEFDBGOBP___C_OBEMDDHHDMM_OFFSET))(this);
	}
};
