#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HFLECJCLMOM.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define CILADPECKAP___C_FAIAPKPPOFA_OFFSET UNITYSDK_OFFSET(0x184A95E0)
#define CILADPECKAP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x184A9590)
#define CILADPECKAP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x184A95D0)

inline static constexpr unsigned int CILADPECKAP___c_TypeDefinitionIndex = 69541;

class CILADPECKAP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CILADPECKAP___c_TypeDefinitionIndex)->GetStaticField(0x460B0);
	}
	static ::System::Func_2<::System::Int32, ::HFLECJCLMOM>** StaticGet___9__4_0()
	{
		return (::System::Func_2<::System::Int32, ::HFLECJCLMOM>**)Il2CppClass::FromTypeDefinitionIndex(CILADPECKAP___c_TypeDefinitionIndex)->GetStaticField(0x460B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CILADPECKAP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CILADPECKAP___C__CTOR_OFFSET))(this);
	}

	::HFLECJCLMOM FAIAPKPPOFA(::System::Int32 ONFHHJELJBN)
	{
		return ((::HFLECJCLMOM(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CILADPECKAP___C_FAIAPKPPOFA_OFFSET))(this, ONFHHJELJBN);
	}
};
