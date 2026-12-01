#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PICPKKEBODA_BGDBCJPOMMO;
namespace System { template <typename T> class Comparison_1; }

#define PICPKKEBODA___C_NHNIOEMJPBO_OFFSET UNITYSDK_OFFSET(0x18033900)
#define PICPKKEBODA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x180338B0)
#define PICPKKEBODA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x180338F0)

inline static constexpr unsigned int PICPKKEBODA___c_TypeDefinitionIndex = 58636;

class PICPKKEBODA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PICPKKEBODA___c_TypeDefinitionIndex)->GetStaticField(0x3CE40);
	}
	static ::System::Comparison_1<::System::Object*>** StaticGet___9__19_0()
	{
		return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(PICPKKEBODA___c_TypeDefinitionIndex)->GetStaticField(0x3CE48);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PICPKKEBODA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PICPKKEBODA___C__CTOR_OFFSET))(this);
	}

	::System::Int32 NHNIOEMJPBO(::PICPKKEBODA_BGDBCJPOMMO* PCFDCCAFEGO, ::PICPKKEBODA_BGDBCJPOMMO* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::PICPKKEBODA_BGDBCJPOMMO*, ::PICPKKEBODA_BGDBCJPOMMO*))((::PBYTE)hIl2Cpp + PICPKKEBODA___C_NHNIOEMJPBO_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
