#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GIMLDCDPFEL.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define JPPBLBOBJNH___C_MEPBMGHOACM_OFFSET UNITYSDK_OFFSET(0x1C97DA40)
#define JPPBLBOBJNH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C97D9F0)
#define JPPBLBOBJNH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C97DA30)

inline static constexpr unsigned int JPPBLBOBJNH___c_TypeDefinitionIndex = 49176;

class JPPBLBOBJNH___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JPPBLBOBJNH___c_TypeDefinitionIndex)->GetStaticField(0x41560);
	}
	static ::System::Comparison_1<::GIMLDCDPFEL>** StaticGet___9__7_0()
	{
		return (::System::Comparison_1<::GIMLDCDPFEL>**)Il2CppClass::FromTypeDefinitionIndex(JPPBLBOBJNH___c_TypeDefinitionIndex)->GetStaticField(0x41568);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JPPBLBOBJNH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPPBLBOBJNH___C__CTOR_OFFSET))(this);
	}

	::System::Int32 MEPBMGHOACM(::GIMLDCDPFEL PCFDCCAFEGO, ::GIMLDCDPFEL MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::GIMLDCDPFEL, ::GIMLDCDPFEL))((::PBYTE)hIl2Cpp + JPPBLBOBJNH___C_MEPBMGHOACM_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
