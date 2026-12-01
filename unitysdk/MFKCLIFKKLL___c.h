#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EOIJLNBJPPL;
namespace System { template <typename T> class Comparison_1; }

#define MFKCLIFKKLL___C_LFPOPOFLELI_OFFSET UNITYSDK_OFFSET(0x1497CF50)
#define MFKCLIFKKLL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1497CF00)
#define MFKCLIFKKLL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1497CF40)

inline static constexpr unsigned int MFKCLIFKKLL___c_TypeDefinitionIndex = 12321;

class MFKCLIFKKLL___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::EOIJLNBJPPL*>** StaticGet___9__16_0()
	{
		return (::System::Comparison_1<::EOIJLNBJPPL*>**)Il2CppClass::FromTypeDefinitionIndex(MFKCLIFKKLL___c_TypeDefinitionIndex)->GetStaticField(0x76D0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MFKCLIFKKLL___c_TypeDefinitionIndex)->GetStaticField(0x76D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MFKCLIFKKLL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFKCLIFKKLL___C__CTOR_OFFSET))(this);
	}

	::System::Int32 LFPOPOFLELI(::EOIJLNBJPPL* PCFDCCAFEGO, ::EOIJLNBJPPL* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::EOIJLNBJPPL*, ::EOIJLNBJPPL*))((::PBYTE)hIl2Cpp + MFKCLIFKKLL___C_LFPOPOFLELI_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
