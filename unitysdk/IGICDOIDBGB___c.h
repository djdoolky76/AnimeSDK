#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GLCMCGLJIEI;
namespace System { template <typename T> class Comparison_1; }

#define IGICDOIDBGB___C_FCFPAJKIELK_OFFSET UNITYSDK_OFFSET(0x16E0DBD0)
#define IGICDOIDBGB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16E0DB80)
#define IGICDOIDBGB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16E0DBC0)

inline static constexpr unsigned int IGICDOIDBGB___c_TypeDefinitionIndex = 9407;

class IGICDOIDBGB___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::GLCMCGLJIEI*>** StaticGet___9__13_0()
	{
		return (::System::Comparison_1<::GLCMCGLJIEI*>**)Il2CppClass::FromTypeDefinitionIndex(IGICDOIDBGB___c_TypeDefinitionIndex)->GetStaticField(0x7920);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IGICDOIDBGB___c_TypeDefinitionIndex)->GetStaticField(0x7928);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IGICDOIDBGB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGICDOIDBGB___C__CTOR_OFFSET))(this);
	}

	::System::Int32 FCFPAJKIELK(::GLCMCGLJIEI* PCFDCCAFEGO, ::GLCMCGLJIEI* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::GLCMCGLJIEI*, ::GLCMCGLJIEI*))((::PBYTE)hIl2Cpp + IGICDOIDBGB___C_FCFPAJKIELK_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
