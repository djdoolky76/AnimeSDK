#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DFNDKEAMJPK;
namespace System { template <typename T1, typename T2> class Converter_2; }
namespace System { template <typename T> class Comparison_1; }

#define FAJMPCJJGKO___C_FLMGEIHLFIP_OFFSET UNITYSDK_OFFSET(0x156F65C0)
#define FAJMPCJJGKO___C_PGKFKHCHHBC_OFFSET UNITYSDK_OFFSET(0x156F6650)
#define FAJMPCJJGKO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x156F6570)
#define FAJMPCJJGKO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x156F65B0)

inline static constexpr unsigned int FAJMPCJJGKO___c_TypeDefinitionIndex = 90132;

class FAJMPCJJGKO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FAJMPCJJGKO___c_TypeDefinitionIndex)->GetStaticField(0x4AAE0);
	}
	static ::System::Converter_2<::System::UInt32, ::System::Int32>** StaticGet___9__83_0()
	{
		return (::System::Converter_2<::System::UInt32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FAJMPCJJGKO___c_TypeDefinitionIndex)->GetStaticField(0x4AAE8);
	}
	static ::System::Comparison_1<::DFNDKEAMJPK*>** StaticGet___9__235_0()
	{
		return (::System::Comparison_1<::DFNDKEAMJPK*>**)Il2CppClass::FromTypeDefinitionIndex(FAJMPCJJGKO___c_TypeDefinitionIndex)->GetStaticField(0x4AAF0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FAJMPCJJGKO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO___C__CTOR_OFFSET))(this);
	}

	::System::Int32 FLMGEIHLFIP(::DFNDKEAMJPK* PCFDCCAFEGO, ::DFNDKEAMJPK* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::DFNDKEAMJPK*, ::DFNDKEAMJPK*))((::PBYTE)hIl2Cpp + FAJMPCJJGKO___C_FLMGEIHLFIP_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Int32 PGKFKHCHHBC(::System::UInt32 CLNKAKKJGIA)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FAJMPCJJGKO___C_PGKFKHCHHBC_OFFSET))(this, CLNKAKKJGIA);
	}
};
