#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MNIGNOLCGLL;
namespace System { template <typename T> class Comparison_1; }

#define CBNHMMOMDMP___C_FGGHHEJBPFD_OFFSET UNITYSDK_OFFSET(0x190AC320)
#define CBNHMMOMDMP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x190AC2D0)
#define CBNHMMOMDMP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x190AC310)

inline static constexpr unsigned int CBNHMMOMDMP___c_TypeDefinitionIndex = 12105;

class CBNHMMOMDMP___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::MNIGNOLCGLL*>** StaticGet___9__12_0()
	{
		return (::System::Comparison_1<::MNIGNOLCGLL*>**)Il2CppClass::FromTypeDefinitionIndex(CBNHMMOMDMP___c_TypeDefinitionIndex)->GetStaticField(0x7640);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CBNHMMOMDMP___c_TypeDefinitionIndex)->GetStaticField(0x7648);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CBNHMMOMDMP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBNHMMOMDMP___C__CTOR_OFFSET))(this);
	}

	::System::Int32 FGGHHEJBPFD(::MNIGNOLCGLL* PCFDCCAFEGO, ::MNIGNOLCGLL* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::MNIGNOLCGLL*, ::MNIGNOLCGLL*))((::PBYTE)hIl2Cpp + CBNHMMOMDMP___C_FGGHHEJBPFD_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
