#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFJLEOKLOOC;
namespace System { template <typename T> class Comparison_1; }

#define FABPHALBLBO___C_ACECLHBBACK_OFFSET UNITYSDK_OFFSET(0x17D0AD20)
#define FABPHALBLBO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17D0ACD0)
#define FABPHALBLBO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17D0AD10)

inline static constexpr unsigned int FABPHALBLBO___c_TypeDefinitionIndex = 45091;

class FABPHALBLBO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FABPHALBLBO___c_TypeDefinitionIndex)->GetStaticField(0x43AB0);
	}
	static ::System::Comparison_1<::AFJLEOKLOOC*>** StaticGet___9__14_0()
	{
		return (::System::Comparison_1<::AFJLEOKLOOC*>**)Il2CppClass::FromTypeDefinitionIndex(FABPHALBLBO___c_TypeDefinitionIndex)->GetStaticField(0x43AB8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FABPHALBLBO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FABPHALBLBO___C__CTOR_OFFSET))(this);
	}

	::System::Int32 ACECLHBBACK(::AFJLEOKLOOC* PCFDCCAFEGO, ::AFJLEOKLOOC* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::AFJLEOKLOOC*, ::AFJLEOKLOOC*))((::PBYTE)hIl2Cpp + FABPHALBLBO___C_ACECLHBBACK_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
