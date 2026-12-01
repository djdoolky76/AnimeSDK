#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DBMOPJOJNKE;
namespace System { template <typename T> class Comparison_1; }

#define GLIIIJJLFCG___C_GCKNHEKOIMO_OFFSET UNITYSDK_OFFSET(0x13A19330)
#define GLIIIJJLFCG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13A192E0)
#define GLIIIJJLFCG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13A19320)

inline static constexpr unsigned int GLIIIJJLFCG___c_TypeDefinitionIndex = 69384;

class GLIIIJJLFCG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GLIIIJJLFCG___c_TypeDefinitionIndex)->GetStaticField(0x410F0);
	}
	static ::System::Comparison_1<::DBMOPJOJNKE*>** StaticGet___9__1_0()
	{
		return (::System::Comparison_1<::DBMOPJOJNKE*>**)Il2CppClass::FromTypeDefinitionIndex(GLIIIJJLFCG___c_TypeDefinitionIndex)->GetStaticField(0x410F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GLIIIJJLFCG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLIIIJJLFCG___C__CTOR_OFFSET))(this);
	}

	::System::Int32 GCKNHEKOIMO(::DBMOPJOJNKE* PCFDCCAFEGO, ::DBMOPJOJNKE* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::DBMOPJOJNKE*, ::DBMOPJOJNKE*))((::PBYTE)hIl2Cpp + GLIIIJJLFCG___C_GCKNHEKOIMO_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
