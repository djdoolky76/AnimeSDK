#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IABIKGFELJD;
namespace System { template <typename T> class Comparison_1; }

#define DDAHCCCMFHE___C_NNKIOKNBMIH_OFFSET UNITYSDK_OFFSET(0x16CF8810)
#define DDAHCCCMFHE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16CF87C0)
#define DDAHCCCMFHE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16CF8800)

inline static constexpr unsigned int DDAHCCCMFHE___c_TypeDefinitionIndex = 10770;

class DDAHCCCMFHE___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::IABIKGFELJD*>** StaticGet___9__9_0()
	{
		return (::System::Comparison_1<::IABIKGFELJD*>**)Il2CppClass::FromTypeDefinitionIndex(DDAHCCCMFHE___c_TypeDefinitionIndex)->GetStaticField(0x7A60);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DDAHCCCMFHE___c_TypeDefinitionIndex)->GetStaticField(0x7A68);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DDAHCCCMFHE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDAHCCCMFHE___C__CTOR_OFFSET))(this);
	}

	::System::Int32 NNKIOKNBMIH(::IABIKGFELJD* PCFDCCAFEGO, ::IABIKGFELJD* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::IABIKGFELJD*, ::IABIKGFELJD*))((::PBYTE)hIl2Cpp + DDAHCCCMFHE___C_NNKIOKNBMIH_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
