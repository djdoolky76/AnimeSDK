#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KOCPMHHAFDB;
namespace System { template <typename T> class Comparison_1; }

#define CJGFEFOCAAF___C_NBHOPKDFJGL_OFFSET UNITYSDK_OFFSET(0x12C30000)
#define CJGFEFOCAAF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12C2FFB0)
#define CJGFEFOCAAF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12C2FFF0)

inline static constexpr unsigned int CJGFEFOCAAF___c_TypeDefinitionIndex = 42364;

class CJGFEFOCAAF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CJGFEFOCAAF___c_TypeDefinitionIndex)->GetStaticField(0x3D680);
	}
	static ::System::Comparison_1<::KOCPMHHAFDB*>** StaticGet___9__18_0()
	{
		return (::System::Comparison_1<::KOCPMHHAFDB*>**)Il2CppClass::FromTypeDefinitionIndex(CJGFEFOCAAF___c_TypeDefinitionIndex)->GetStaticField(0x3D688);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CJGFEFOCAAF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJGFEFOCAAF___C__CTOR_OFFSET))(this);
	}

	::System::Int32 NBHOPKDFJGL(::KOCPMHHAFDB* PCFDCCAFEGO, ::KOCPMHHAFDB* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::KOCPMHHAFDB*, ::KOCPMHHAFDB*))((::PBYTE)hIl2Cpp + CJGFEFOCAAF___C_NBHOPKDFJGL_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
