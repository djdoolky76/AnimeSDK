#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BFOKBJPDNKP;
namespace System { template <typename T> class Comparison_1; }

#define HLPCJHPLJCA___C_DHDLKBHOJEF_OFFSET UNITYSDK_OFFSET(0x11B85450)
#define HLPCJHPLJCA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x11B85400)
#define HLPCJHPLJCA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x11B85440)

inline static constexpr unsigned int HLPCJHPLJCA___c_TypeDefinitionIndex = 69396;

class HLPCJHPLJCA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HLPCJHPLJCA___c_TypeDefinitionIndex)->GetStaticField(0x4F3F0);
	}
	static ::System::Comparison_1<::BFOKBJPDNKP*>** StaticGet___9__16_0()
	{
		return (::System::Comparison_1<::BFOKBJPDNKP*>**)Il2CppClass::FromTypeDefinitionIndex(HLPCJHPLJCA___c_TypeDefinitionIndex)->GetStaticField(0x4F3F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HLPCJHPLJCA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLPCJHPLJCA___C__CTOR_OFFSET))(this);
	}

	::System::Int32 DHDLKBHOJEF(::BFOKBJPDNKP* PCFDCCAFEGO, ::BFOKBJPDNKP* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::BFOKBJPDNKP*, ::BFOKBJPDNKP*))((::PBYTE)hIl2Cpp + HLPCJHPLJCA___C_DHDLKBHOJEF_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
