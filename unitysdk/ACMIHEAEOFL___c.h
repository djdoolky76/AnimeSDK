#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HNBCFACMLBF;
namespace System { template <typename T> class Comparison_1; }

#define ACMIHEAEOFL___C_LIDBPPGEGND_OFFSET UNITYSDK_OFFSET(0x15777CA0)
#define ACMIHEAEOFL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15777C50)
#define ACMIHEAEOFL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15777C90)

inline static constexpr unsigned int ACMIHEAEOFL___c_TypeDefinitionIndex = 95587;

class ACMIHEAEOFL___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::HNBCFACMLBF*>** StaticGet___9__13_0()
	{
		return (::System::Comparison_1<::HNBCFACMLBF*>**)Il2CppClass::FromTypeDefinitionIndex(ACMIHEAEOFL___c_TypeDefinitionIndex)->GetStaticField(0x48050);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ACMIHEAEOFL___c_TypeDefinitionIndex)->GetStaticField(0x48058);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACMIHEAEOFL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACMIHEAEOFL___C__CTOR_OFFSET))(this);
	}

	::System::Int32 LIDBPPGEGND(::HNBCFACMLBF* KMNMBHBFMAD, ::HNBCFACMLBF* EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::HNBCFACMLBF*, ::HNBCFACMLBF*))((::PBYTE)hIl2Cpp + ACMIHEAEOFL___C_LIDBPPGEGND_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}
};
