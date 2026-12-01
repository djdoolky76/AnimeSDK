#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HAGBKCLDDOG;
namespace System { template <typename T1, typename T2> class Converter_2; }

#define DPKOFLBAIOM___C_DAIMGMBFCLJ_OFFSET UNITYSDK_OFFSET(0x1554F940)
#define DPKOFLBAIOM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1554F8F0)
#define DPKOFLBAIOM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1554F930)

inline static constexpr unsigned int DPKOFLBAIOM___c_TypeDefinitionIndex = 65349;

class DPKOFLBAIOM___c : public ::System::Object
{
public:
	static ::System::Converter_2<::HAGBKCLDDOG*, ::System::Int32>** StaticGet___9__3_0()
	{
		return (::System::Converter_2<::HAGBKCLDDOG*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DPKOFLBAIOM___c_TypeDefinitionIndex)->GetStaticField(0x43980);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DPKOFLBAIOM___c_TypeDefinitionIndex)->GetStaticField(0x43988);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DPKOFLBAIOM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKOFLBAIOM___C__CTOR_OFFSET))(this);
	}

	::System::Int32 DAIMGMBFCLJ(::HAGBKCLDDOG* CLNKAKKJGIA)
	{
		return ((::System::Int32(*)(::PVOID, ::HAGBKCLDDOG*))((::PBYTE)hIl2Cpp + DPKOFLBAIOM___C_DAIMGMBFCLJ_OFFSET))(this, CLNKAKKJGIA);
	}
};
