#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANGDGHALPMF_PCJMCPHOHMC;

#define POLNCMMMGFN___C_KKEHOAALDCL_OFFSET UNITYSDK_OFFSET(0x1879FDF0)
#define POLNCMMMGFN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1879FDA0)
#define POLNCMMMGFN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1879FDE0)

inline static constexpr unsigned int POLNCMMMGFN___c_TypeDefinitionIndex = 91657;

class POLNCMMMGFN___c : public ::System::Object
{
public:
	static ::ANGDGHALPMF_PCJMCPHOHMC** StaticGet___9__3_0()
	{
		return (::ANGDGHALPMF_PCJMCPHOHMC**)Il2CppClass::FromTypeDefinitionIndex(POLNCMMMGFN___c_TypeDefinitionIndex)->GetStaticField(0x3CF10);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(POLNCMMMGFN___c_TypeDefinitionIndex)->GetStaticField(0x3CF18);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + POLNCMMMGFN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POLNCMMMGFN___C__CTOR_OFFSET))(this);
	}

	::System::Void KKEHOAALDCL(::System::UInt16 PJDJEOFHLGM, ::System::UInt16 MGCHIPOCFEC, ::System::UInt16 PLKLDCKINMA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::UInt16, ::System::UInt16))((::PBYTE)hIl2Cpp + POLNCMMMGFN___C_KKEHOAALDCL_OFFSET))(this, PJDJEOFHLGM, MGCHIPOCFEC, PLKLDCKINMA);
	}
};
