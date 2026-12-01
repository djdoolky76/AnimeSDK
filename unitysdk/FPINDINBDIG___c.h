#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MPOKFPFIJMN;
namespace System { template <typename T> class Comparison_1; }

#define FPINDINBDIG___C_DDAKACJEOGB_OFFSET UNITYSDK_OFFSET(0x13882430)
#define FPINDINBDIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x138823E0)
#define FPINDINBDIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13882420)

inline static constexpr unsigned int FPINDINBDIG___c_TypeDefinitionIndex = 66892;

class FPINDINBDIG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FPINDINBDIG___c_TypeDefinitionIndex)->GetStaticField(0x3A6D0);
	}
	static ::System::Comparison_1<::MPOKFPFIJMN*>** StaticGet___9__25_0()
	{
		return (::System::Comparison_1<::MPOKFPFIJMN*>**)Il2CppClass::FromTypeDefinitionIndex(FPINDINBDIG___c_TypeDefinitionIndex)->GetStaticField(0x3A6D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FPINDINBDIG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPINDINBDIG___C__CTOR_OFFSET))(this);
	}

	::System::Int32 DDAKACJEOGB(::MPOKFPFIJMN* PCFDCCAFEGO, ::MPOKFPFIJMN* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::MPOKFPFIJMN*, ::MPOKFPFIJMN*))((::PBYTE)hIl2Cpp + FPINDINBDIG___C_DDAKACJEOGB_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
