#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HIENHCNANEK.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

#define JEODHJOIOMI_LEGKKKOHKCJ_OFFSET UNITYSDK_OFFSET(0x165C0730)
#define JEODHJOIOMI_PDIOKMILALH_OFFSET UNITYSDK_OFFSET(0x165C06B0)
#define JEODHJOIOMI__CCTOR_OFFSET UNITYSDK_OFFSET(0x165C0690)

inline static constexpr unsigned int JEODHJOIOMI_TypeDefinitionIndex = 68219;

class JEODHJOIOMI : public ::System::Object
{
public:
	static ::UnityEngine::Color* StaticGet_ANDILFKGMOL()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(JEODHJOIOMI_TypeDefinitionIndex)->GetStaticField(0x10DC0);
	}
	static ::UnityEngine::Color* StaticGet_PPMGJMILPCA()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(JEODHJOIOMI_TypeDefinitionIndex)->GetStaticField(0x10DD0);
	}
	// static const ::System::Single JJCFNFKDDMJ; // 0x0
	// static const ::System::Single NKONEOFMEJE; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JEODHJOIOMI__CCTOR_OFFSET))();
	}

	static ::HIENHCNANEK PDIOKMILALH()
	{
		return ((::HIENHCNANEK(*)())((::PBYTE)hIl2Cpp + JEODHJOIOMI_PDIOKMILALH_OFFSET))();
	}

	static ::System::Single LEGKKKOHKCJ(::HIENHCNANEK FECHPALGKCO)
	{
		return ((::System::Single(*)(::HIENHCNANEK))((::PBYTE)hIl2Cpp + JEODHJOIOMI_LEGKKKOHKCJ_OFFSET))(FECHPALGKCO);
	}
};
