#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FBPGIAHGCGB;
namespace System { template <typename T> class Comparison_1; }

#define MBBOJALGOFF___C_DMFJALAMOCJ_OFFSET UNITYSDK_OFFSET(0x1E7A0790)
#define MBBOJALGOFF___C_HHFKODNFIHC_OFFSET UNITYSDK_OFFSET(0x1E7A07E0)
#define MBBOJALGOFF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E7A0740)
#define MBBOJALGOFF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7A0780)

inline static constexpr unsigned int MBBOJALGOFF___c_TypeDefinitionIndex = 12014;

class MBBOJALGOFF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MBBOJALGOFF___c_TypeDefinitionIndex)->GetStaticField(0x76B0);
	}
	static ::System::Comparison_1<::FBPGIAHGCGB*>** StaticGet___9__13_0()
	{
		return (::System::Comparison_1<::FBPGIAHGCGB*>**)Il2CppClass::FromTypeDefinitionIndex(MBBOJALGOFF___c_TypeDefinitionIndex)->GetStaticField(0x76B8);
	}
	static ::System::Comparison_1<::FBPGIAHGCGB*>** StaticGet___9__12_0()
	{
		return (::System::Comparison_1<::FBPGIAHGCGB*>**)Il2CppClass::FromTypeDefinitionIndex(MBBOJALGOFF___c_TypeDefinitionIndex)->GetStaticField(0x76C0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MBBOJALGOFF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBBOJALGOFF___C__CTOR_OFFSET))(this);
	}

	::System::Int32 DMFJALAMOCJ(::FBPGIAHGCGB* PCFDCCAFEGO, ::FBPGIAHGCGB* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::FBPGIAHGCGB*, ::FBPGIAHGCGB*))((::PBYTE)hIl2Cpp + MBBOJALGOFF___C_DMFJALAMOCJ_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Int32 HHFKODNFIHC(::FBPGIAHGCGB* PCFDCCAFEGO, ::FBPGIAHGCGB* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::FBPGIAHGCGB*, ::FBPGIAHGCGB*))((::PBYTE)hIl2Cpp + MBBOJALGOFF___C_HHFKODNFIHC_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
