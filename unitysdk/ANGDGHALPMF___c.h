#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IENKKEOBFDL.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define ANGDGHALPMF___C_HIBKNIBNBHH_OFFSET UNITYSDK_OFFSET(0x13837640)
#define ANGDGHALPMF___C_LJKMENGKFCA_OFFSET UNITYSDK_OFFSET(0x13837680)
#define ANGDGHALPMF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x138375F0)
#define ANGDGHALPMF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13837630)

inline static constexpr unsigned int ANGDGHALPMF___c_TypeDefinitionIndex = 46536;

class ANGDGHALPMF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ANGDGHALPMF___c_TypeDefinitionIndex)->GetStaticField(0x31060);
	}
	static ::System::Comparison_1<::IENKKEOBFDL>** StaticGet___9__23_3()
	{
		return (::System::Comparison_1<::IENKKEOBFDL>**)Il2CppClass::FromTypeDefinitionIndex(ANGDGHALPMF___c_TypeDefinitionIndex)->GetStaticField(0x31068);
	}
	static ::System::Comparison_1<::IENKKEOBFDL>** StaticGet___9__23_4()
	{
		return (::System::Comparison_1<::IENKKEOBFDL>**)Il2CppClass::FromTypeDefinitionIndex(ANGDGHALPMF___c_TypeDefinitionIndex)->GetStaticField(0x31070);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ANGDGHALPMF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANGDGHALPMF___C__CTOR_OFFSET))(this);
	}

	::System::Int32 HIBKNIBNBHH(::IENKKEOBFDL MDIDIAOPKEI, ::IENKKEOBFDL PCFDCCAFEGO)
	{
		return ((::System::Int32(*)(::PVOID, ::IENKKEOBFDL, ::IENKKEOBFDL))((::PBYTE)hIl2Cpp + ANGDGHALPMF___C_HIBKNIBNBHH_OFFSET))(this, MDIDIAOPKEI, PCFDCCAFEGO);
	}

	::System::Int32 LJKMENGKFCA(::IENKKEOBFDL PCFDCCAFEGO, ::IENKKEOBFDL MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::IENKKEOBFDL, ::IENKKEOBFDL))((::PBYTE)hIl2Cpp + ANGDGHALPMF___C_LJKMENGKFCA_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
