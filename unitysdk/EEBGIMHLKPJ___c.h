#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FDNCHBCODJP;
namespace System { template <typename T1, typename T2> class Func_2; }

#define EEBGIMHLKPJ___C_IGAODNCGBEK_OFFSET UNITYSDK_OFFSET(0x17CE0980)
#define EEBGIMHLKPJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17CE0930)
#define EEBGIMHLKPJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17CE0970)

inline static constexpr unsigned int EEBGIMHLKPJ___c_TypeDefinitionIndex = 49824;

class EEBGIMHLKPJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EEBGIMHLKPJ___c_TypeDefinitionIndex)->GetStaticField(0x33310);
	}
	static ::System::Func_2<::FDNCHBCODJP*, ::FDNCHBCODJP*>** StaticGet___9__2_0()
	{
		return (::System::Func_2<::FDNCHBCODJP*, ::FDNCHBCODJP*>**)Il2CppClass::FromTypeDefinitionIndex(EEBGIMHLKPJ___c_TypeDefinitionIndex)->GetStaticField(0x33318);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EEBGIMHLKPJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEBGIMHLKPJ___C__CTOR_OFFSET))(this);
	}

	::FDNCHBCODJP* IGAODNCGBEK(::FDNCHBCODJP* LIAKPCCGNHN)
	{
		return ((::FDNCHBCODJP*(*)(::PVOID, ::FDNCHBCODJP*))((::PBYTE)hIl2Cpp + EEBGIMHLKPJ___C_IGAODNCGBEK_OFFSET))(this, LIAKPCCGNHN);
	}
};
