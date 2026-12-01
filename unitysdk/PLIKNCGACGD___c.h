#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NMLJOGBIDEF;
namespace System { template <typename T> class Comparison_1; }

#define PLIKNCGACGD___C_GHMHFKBNFJH_OFFSET UNITYSDK_OFFSET(0x1D9217A0)
#define PLIKNCGACGD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D921750)
#define PLIKNCGACGD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D921790)

inline static constexpr unsigned int PLIKNCGACGD___c_TypeDefinitionIndex = 15871;

class PLIKNCGACGD___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PLIKNCGACGD___c_TypeDefinitionIndex)->GetStaticField(0x78D0);
	}
	static ::System::Comparison_1<::NMLJOGBIDEF*>** StaticGet___9__12_0()
	{
		return (::System::Comparison_1<::NMLJOGBIDEF*>**)Il2CppClass::FromTypeDefinitionIndex(PLIKNCGACGD___c_TypeDefinitionIndex)->GetStaticField(0x78D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PLIKNCGACGD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLIKNCGACGD___C__CTOR_OFFSET))(this);
	}

	::System::Int32 GHMHFKBNFJH(::NMLJOGBIDEF* PCFDCCAFEGO, ::NMLJOGBIDEF* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::NMLJOGBIDEF*, ::NMLJOGBIDEF*))((::PBYTE)hIl2Cpp + PLIKNCGACGD___C_GHMHFKBNFJH_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
